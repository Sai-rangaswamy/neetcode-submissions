class Solution {
public:
    void solve(int i,vector<int>& current,vector<vector<int>>& result,vector<int>& nums){
        if(i == nums.size()){
            result.push_back(current);
            return;
        }
        current.push_back(nums[i]);
        solve(i+1,current,result,nums);
        current.pop_back();
        solve(i+1,current,result,nums);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> current;
        vector<vector<int>> result;
        solve(0,current,result,nums);
        return result;
    }
};
