class Solution {
public:
    vector<vector<int>> result;
    void solve(vector<int> nums,vector<int> current,vector<bool> isthere){
        if(current.size() == nums.size()){
            result.push_back(current);
        }
        for(int i = 0;i < nums.size();i++){
            if(isthere[i] == true){
                continue;
            }
            current.push_back(nums[i]);
            isthere[i] = true;

            solve(nums,current,isthere);

            current.pop_back();
            isthere[i] = false;
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<int> current;
        vector<bool> isthere(nums.size(),false);
        solve(nums,current,isthere);
        return result;
    }
};
