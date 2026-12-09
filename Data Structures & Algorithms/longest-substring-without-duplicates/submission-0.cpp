class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        std:: vector<int> last_seen(256,-1);

        int left =0;
        int max_len = 0;

        for (int right=0; right < static_cast<int>(s.size()); right++){
            unsigned char c = static_cast<unsigned char>(s[right]);
            
            if (last_seen[c] >= left){
                left = last_seen[c] + 1;
            }
            
            last_seen[c] = right;

            max_len = std::max(max_len, right-left+1);
        }
        return max_len;
    }

};
