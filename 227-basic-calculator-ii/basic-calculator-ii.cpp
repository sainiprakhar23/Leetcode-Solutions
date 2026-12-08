
class Solution {
public:
    int solve(int val1, int val2, char op) {
        switch(op) {
            case '+': return val1 + val2;
            case '-': return val1 - val2;
            case '*': return val1 * val2;
            case '/': return val1 / val2;
        }
        return 0;
    }

    int calculate(string s) {
        int n = s.length();

        unordered_map<char, int> priority;
        priority['+'] = 1;
        priority['-'] = 1;
        priority['*'] = 2;
        priority['/'] = 2;

        stack<int> st;
        stack<char> sign;

        int num = 0;

        for(int i = 0; i < n; i++) {

            if(s[i] == ' ') continue;
            // Build multi-digit number
            if(isdigit(s[i])) {
                num = num * 10 + (s[i] - '0');
            }
            // Process when an operator is encountered
            else {
                // Push the completed number
                st.push(num);
                num = 0;
                // Evaluate operators having higher or equal precedence
                while(!sign.empty() && priority[sign.top()] >= priority[s[i]]) {

                    int val2 = st.top();st.pop();
                    int val1 = st.top();st.pop();
                    char op = sign.top();
                    sign.pop();
                    st.push(solve(val1, val2, op));
                }
                // Push the current operator
                sign.push(s[i]);
            }
        }

        // Push the last number separately
        st.push(num);

        while(!sign.empty()) {

            int val2 = st.top();st.pop();
            int val1 = st.top();st.pop();

            char op = sign.top();
            sign.pop();
            st.push(solve(val1, val2, op));
        }
        return st.top();
    }
};
