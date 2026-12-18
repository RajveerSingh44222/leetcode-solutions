class Solution {
public:
    void moveZeroes(vector<int>& nums) {

        int target = 0;

        for(int i = 0; i < nums.size(); i++) {
            if(nums[i] != 0) {
                nums[target] = nums[i];
                target++;
            }
        }

        while(target < nums.size()) {
            nums[target] = 0;
            target++;
        }
    }
};