class Solution {
public:
    int calculate(string s) {
        // STEP 1: Use long long to prevent 32-bit integer overflow
        stack<long long> st;
        long long num = 0;
        long long result = 0;
        int sign = 1;

        for (int i = 0; i < s.length(); i++) {
            // STEP 2: Build a multi-digit number
            // isdigit(s[i])  is also correct in if condition
            if (s[i] >= '0' && s[i] <= '9') {
                num = num * 10 + (s[i] - '0');
            }
            // STEP 3: When an operator appears, process the previous number
            else if (s[i] == '+' || s[i] == '-') {
                result += num * sign;
                // Reset number for the next operand
                num = 0;
                // Update sign for the next number
                sign = (s[i] == '+') ? 1 : -1;
            }
            // STEP 4: When an opening bracket appears
            else if (s[i] == '(') {
                // Save the result calculated before the bracket
                st.push(result);
                // Save the sign before the bracket
                st.push(sign);
                // Start calculating the expression inside the bracket
                result = 0;
                num = 0;
                sign = 1;
            }
            // STEP 5: When a closing bracket appears
            else if (s[i] == ')') {
                // First, calculate the last number inside the bracket
                result += num * sign;
                num = 0;
                // Get the sign before the opening bracket
                long long lastSign = st.top();
                st.pop();
                // Get the previous result before the opening bracket
                long long lastResult = st.top();
                st.pop();
                // Combine the result inside the bracket with the previous result
                result = lastResult + (lastSign * result);
                sign = 1;
            }
        }
        // Process the final number
        result += num * sign;

        //Check whether the answer fits in a signed 32-bit integer
        if (result < INT_MIN || result > INT_MAX) {
            throw overflow_error("Result exceeds int range");
        }
        return static_cast<int>(result);
    }
};