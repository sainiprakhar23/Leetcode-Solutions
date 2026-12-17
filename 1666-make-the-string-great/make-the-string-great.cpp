class Solution {
public:
    string makeGood(string s) {
        int n = s.length();
        if(n==1) return s;
        stack<char> st;

        for(int i=0; i<n; i++){

            if(st.empty()){
                st.push(s[i]); 
                continue;
            }
            char ch = st.top();
            char prevCharacterLowerCase = tolower(ch);
            char prevCharacterUpperCase = toupper(ch);

            if((ch==prevCharacterLowerCase && s[i]==prevCharacterUpperCase)    ||
                ch==prevCharacterUpperCase && s[i]==prevCharacterLowerCase){
                st.pop();
                continue;
            }
            st.push(s[i]);
        }

        string result="";
        while(!st.empty()){
            result.push_back(st.top());
            st.pop();
        }

        reverse(result.begin(),result.end());
        return result;

    }
};