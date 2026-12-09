class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = static_cast<int>(nums.size());
        std::vector<int> pref(n);
        std::vector<int> suff(n);

        for(int i=0; i<n;i++){
            if (i%k==0){
                pref[i] = nums[i];
            }else{
                pref[i] = std::max(pref[i-1],nums[i]);
            }
        }

        for(int i=n-1; i>=0;i--){
            if (i==n-1||(i+1)%k==0){
                suff[i] = nums[i];
            }else{
                suff[i] = std::max(suff[i+1],nums[i]);
            }
        }
        vector<int> res_max;
        for (int i=0; i<=n-k;i++){
            res_max.push_back(std::max(suff[i],pref[i+k-1]));
        }
        return res_max;

    }

};
