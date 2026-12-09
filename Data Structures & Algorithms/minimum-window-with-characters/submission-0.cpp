class Solution {
public:
    string minWindow(string s, string t) {
        if (s==t) return s;
        if (s.length()<t.length() || s.empty() || t.empty()) return "";

        vector<int> need(128,0);
        vector<int> window(128,0);
        int required =0;

        for (unsigned char c:t){
            if (need[c]==0){
                ++required;
            }
            ++need[c];
        }
        int n = static_cast<int>(s.size());
        int formed =0;
        int bestLen = n+1;
        int bestStart =0;

        int left =0;
        for(int right =0; right<n; right++){
            unsigned char ch = static_cast<unsigned char>(s[right]);
            ++window[ch];

            if (need[ch]>0 && window[ch]==need[ch]){
                ++formed;
            }

            while(formed == required){
                int winLen = right -left +1;
                if (winLen < bestLen){
                    bestLen = winLen;
                    bestStart =left;
                }

                unsigned char ch_out = static_cast<unsigned char>(s[left]);
                --window[ch_out];

                if (need[ch_out] > 0 && window[ch_out] < need[ch_out]){
                    --formed;
                }
                left++;
            }
        }
        return bestLen > n ? "": s.substr(bestStart,bestLen);
    }
};
