
class Solution {
public:
    string decodeString(string s) {
        int n = s.length();

        stack<string> st;
        string str = "";

        for(int i = 0; i < n; i++) {

            if(isdigit(s[i])) {

                // Step 1: Save the current prefix.
                // Push even if empty, so we can identify it later.
                st.push(str);
                str = "";

                // Step 2: Build the complete number (handles 2, 100, etc.).
                string num = "";

                while(i < n && isdigit(s[i])) {
                    num.push_back(s[i]);
                    i++;
                }

                st.push(num);
                i--; // Compensate for the for-loop's i++.
            }

            else if(isalpha(s[i])) {

                // Step 3: Build the current string.
                str.push_back(s[i]);
            }

            else if(s[i] == '[') {

                // Step 4: Mark the beginning of an encoded section.
                st.push("[");
            }

            else if(s[i] == ']') {

                // Step 5: Save any remaining characters inside the brackets.
                if(!str.empty()) {
                    st.push(str);
                    str = "";
                }

                // Step 6: Collect EVERYTHING inside the brackets.
                // This is important for nested strings like 2[a2[b]c].
                string temp = "";

                while(!st.empty() && st.top() != "[") {
                    temp = st.top() + temp;
                    st.pop();
                }

                // Step 7: Remove the opening bracket.
                st.pop();

                // Step 8: Get repetition count.
                int num = stoi(st.top());
                st.pop();

                // Step 9: Get the prefix saved before the number.
                string prev = st.top();
                st.pop();

                // Step 10: Repeat the decoded substring.
                string decode = "";

                for(int j = 0; j < num; j++) {
                    decode += temp;
                }

                // Step 11: Combine prefix and decoded string.
                st.push(prev + decode);
            }
        }

        // Step 12: Combine all remaining top-level strings.
        string result = "";

        while(!st.empty()) {
            result = st.top() + result;
            st.pop();
        }

        // Append any remaining characters outside brackets.
        result += str;

        return result;
    }
};
