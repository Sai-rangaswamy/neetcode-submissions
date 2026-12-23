class Solution {
public:
    vector<string> result;
    vector<string> mapping = {"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
    void solve(string digits,int index,string current){
        if(index == digits.size()){
            result.push_back(current);
            return;
        }
        string letter = mapping[digits[index] - '0'];
        for(int i = 0;i < letter.size();i++){
            current.push_back(letter[i]);
            solve(digits,index+1,current);
            current.pop_back();
        }
    }
    vector<string> letterCombinations(string digits) {
        if(digits.empty()){
            return {};
        }
        string current;
        solve(digits,0,current);
        return result;
    }
};
