class Solution {
public:
    int maxSubArray(vector<int>& nums) {

        int best { nums[0] };
        int end { nums[0] };

        for(int i = 1; i < nums.size(); i++) {
            end = max(nums[i], end + nums[i]);
            best = max(best, end);
        }
        return best;
    }
};
