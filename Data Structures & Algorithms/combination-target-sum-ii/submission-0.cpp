class Solution {
public:
    vector<vector<int>> result;
    void solve(int i,vector<int>& candidates,int target,vector<int>& current){
        if(target == 0){
            result.push_back(current);
            return;
        }
        for(int i1 = i;i1 < candidates.size();i1++){
            if(i1 > i && candidates[i1] == candidates[i1-1]){
                continue;
            }
            if(candidates[i1] > target){
                break;
            }
            current.push_back(candidates[i1]);
            solve(i1+1,candidates,target-candidates[i1],current);
            current.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        vector<int> current;
        int i = 0;
        solve(i,candidates,target,current);
        return result;
    }
};
