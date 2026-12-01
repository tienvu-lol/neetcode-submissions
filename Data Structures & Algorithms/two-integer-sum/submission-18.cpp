class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        for(int i = 0; i < nums.size(); i++){
            for(int x = i + 1; x < nums.size(); x++){
                if((nums[x] + nums[i]) == target && x != i)
                    return {i,x};
            }
        }
    }
};
