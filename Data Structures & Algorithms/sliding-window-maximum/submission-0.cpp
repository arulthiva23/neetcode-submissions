class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int left = 0;
        vector<int> res_max;

        for (int right = k-1; right < static_cast<int>(nums.size()); right++){
            int max_val = *std::max_element(nums.begin() + left, nums.begin()+right+1);
            res_max.push_back(max_val);
            left++;
        }
    return res_max;
    }
};
