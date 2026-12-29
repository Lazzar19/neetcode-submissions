class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        unordered_map<int, int> indices; 

        for(int i {}; i < nums.size(); ++i)
            indices[nums[i]] = i;

        
        for(int i {}; i < nums.size(); ++i) {

            int diff = target - nums[i];

            if(indices.count(diff) && indices[diff] != i) 
                return { i, indices[diff]};


        }

        return {};


    }
};
