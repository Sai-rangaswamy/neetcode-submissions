class Solution {
   public:
    vector<vector<string>> result;
    bool palindrome(string s) {
        int left = 0;
        int right = s.size()-1;
        while(left < right){
            if(s[left] != s[right]){
                return false;
            }
            left++;
            right--;
        }
        return true;
    }
    void solve(string& s, int index, vector<string>& current) {
        if (index == s.size()) {
            result.push_back(current);
            return;
        }
        for(int i = index;i < s.size();i++){
            string sub = s.substr(index,i-index+1);
            if(palindrome(sub)){
                current.push_back(sub);
                solve(s,i+1,current);
                current.pop_back();
            }
        }
    }
    vector<vector<string>> partition(string s) {
        vector<string> current;
        solve(s,0,current);
        return result;
    }
};
