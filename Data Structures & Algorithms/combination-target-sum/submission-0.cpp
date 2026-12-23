class Solution {
public:
    vector<vector<int>> result;

    void solve(int i,vector<int>& candidates,int target,vector<int>& current){
        if(target == 0){
            result.push_back(current);
            return;
        }
        for(int i1 = i;i1 < candidates.size();i1++){
            if(candidates[i1] > target){
                continue;
            }
            current.push_back(candidates[i1]);
            solve(i1,candidates,target-candidates[i1],current);
            current.pop_back();
        }
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<int> current;
        int i = 0;
        solve(i,nums,target,current);
        return result;
    }
};
