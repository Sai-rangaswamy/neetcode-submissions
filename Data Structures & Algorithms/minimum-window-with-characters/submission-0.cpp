class Solution {
public:
    string minWindow(string s, string t) {
        int left = 0;
int minLength = INT_MAX;
int SI = 0;
int required = t.size();
        unordered_map<char, int> window;
        for (auto it : t) {
        window[it]++;
    }

    for (int right = 0; right < s.size(); right++) {

        if (window[s[right]] > 0) {
            required--;
        }
        window[s[right]]--;

        while (required == 0) {

            if (right - left + 1 < minLength) {
                minLength = right - left + 1;
                SI = left;
            }

            window[s[left]]++;

            if (window[s[left]] > 0) {
                required++;
            }

            left++;
        }
    }

    if (minLength == INT_MAX) {
        return "";
    }

    return s.substr(SI, minLength);
    }
};
