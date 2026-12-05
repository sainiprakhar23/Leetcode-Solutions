class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        int n = asteroids.size();
        vector<int> result;
        stack<int> st;

        for(int i = 0 ; i < n ; i++){

            bool is_destroyed = false;

                while(!st.empty() && st.top()>0 && asteroids[i]<0){

                    if( abs(st.top()) < abs(asteroids[i]) ){
                        st.pop();
                    }
                    else if( abs(st.top()) == abs(asteroids[i]) ){
                        st.pop();
                        is_destroyed  = true;
                        break;
                    }
                    else{
                        // abs(st.top()) == abs(asteroids[i])
                        // asteroid[i] is destroyed
                        is_destroyed = true;
                        break;
                    }
                }
            if(!is_destroyed){
                st.push(asteroids[i]);
            }
        }

        // if(st.empty()) return {};

        while(!st.empty()){
            result.push_back(st.top());
            st.pop();
        }
        reverse(result.begin(), result.end());
        return result;
    }
};