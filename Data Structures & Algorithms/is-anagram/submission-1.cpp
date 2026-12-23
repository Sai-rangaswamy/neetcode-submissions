class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()){
            return false;
        }
        unordered_map<char,int> freq;
        for(auto it : s){
            freq[it]++;
        }
        for(auto it : t){
            freq[it]--;
        }
        for(auto x : freq){
            if(x.second != 0){
                return false;
            }
        }
        return true;
    }
};
