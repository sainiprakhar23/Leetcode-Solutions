class Solution {
public:
    string resultingString(string s) {
        int n  = s.length();
        stack<int> st;
        string result;
        st.push(s[0]);

        for(int i=1; i<n; i++){
            char ch = s[i];
            if(!st.empty() && (  abs(st.top() - ch) == 1 || abs(st.top() - ch) == 25  )){
                st.pop();
                continue;
            }
            st.push(ch);
        }

        if(st.empty()) return "";

        while(!st.empty()){
            result.push_back(st.top());
            st.pop();
        }
        reverse(result.begin(),result.end());

        return result;
    }
};