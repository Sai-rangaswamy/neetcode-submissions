class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        int result;

        for(int i = 0; i < tokens.size(); i++) {
            string op = tokens[i];

            if(tokens[i] != "+" && tokens[i] != "-" &&
               tokens[i] != "*" && tokens[i] != "/") {

                st.push(stoi(tokens[i]));
            }
            else {
                int b = st.top();
                st.pop();

                int a = st.top();
                st.pop();

                if (op == "+") {
                    result = a + b;
                } else if (op == "-") {
                    result = a - b;
                } else if (op == "*") {
                    result = a * b;
                } else if (op == "/") {
                    result = a / b;
                }

                st.push(result);
            }
        }

        // YOUR TASK:
        // Return the final answer
        return st.top();

    }
};
