class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        for(int i = 1; i < nums.size(); i++){
            for(int x = 0; x < nums.size(); x++){
                if(nums[x] == nums[i] && x != i)
                    return true;
            }
        }
        return false;
    }
};