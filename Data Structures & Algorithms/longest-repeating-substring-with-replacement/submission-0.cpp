class Solution {
public:
    int characterReplacement(string s, int k) {
       std::vector<int> freq(26,0);

       int left =0;
       int maxFreq=0;
       int max_len =0;

       for(int right = 0; right<static_cast<int>(s.size()) ; right++){
            int r_idx = s[right] - 'A';
            ++freq[r_idx];
            maxFreq = std::max(maxFreq,freq[r_idx]);

            if (right-left+1-maxFreq > k){
                int l_idx = s[left] - 'A';
                --freq[l_idx];
                ++left;
            }

            max_len = std::max(max_len, right-left+1);
       }    
       return max_len;
    }
};
