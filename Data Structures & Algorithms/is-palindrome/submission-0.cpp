class Solution {
public:
    bool isPalindrome(string s) {
        int start = 0;
        int ans = 1;
        int end = s.size()-1;
        while(start < end){

            if(!isalnum(s[start])) {
                start++;
                continue;
            }

            if(!isalnum(s[end])) {
                end--;
                continue;
            }

            if(tolower(s[start]) != tolower(s[end])){
                ans = 0;
            }
            
            start++;
            end--;
        }
        if(ans == 1){
            return true;
        }
        else
            return false;
    }    
};
