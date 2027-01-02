class Solution {
public:
    int rob(vector<int>& nums) {
        if(nums.size() == 1){
            return nums[0];
        }
        int prev1 = 0;
        int prev2 = 0;
        for(int i = 0;i < nums.size()-1;i++){
            int rob = nums[i] + prev2;
            int skip = prev1;
            int curr = max(rob,skip);
            prev2 = prev1;
            prev1 = curr;
        }
        int prev3 = 0;
        int prev4 = 0;
        for(int j = 1;j < nums.size();j++){
            int rob1 = nums[j] + prev4;
            int skip1 = prev3;
            int curr1 = max(rob1,skip1);
            prev4 = prev3;
            prev3 = curr1;
        }
        return max(prev1,prev3);
    }
};
