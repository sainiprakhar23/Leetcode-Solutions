
class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {

        int n = asteroids.size();
        vector<int> result;
        stack<int> st;

        for(int i = 0; i < n; i++) {

            bool is_destroyed = false;

            // COLLISION CONDITION:
            // Stack top moves RIGHT (+)
            // Current asteroid moves LEFT (-)
            //
            // Only these two directions cause a collision.
            // Negative followed by positive means they move away.

            while(!st.empty() && st.top() > 0 && asteroids[i] < 0) {

                if(abs(st.top()) < abs(asteroids[i])) {

                    // CASE 1: Previous asteroid is smaller.
                    // Destroy the previous asteroid.
                    st.pop();
                }

                else if(abs(st.top()) == abs(asteroids[i])) {
                    // CASE 2: Both asteroids have equal size.
                    // Both destroy each other.
                    st.pop();
                    is_destroyed = true;
                    break;                    
                    // WHY BREAK, NOT CONTINUE?
                    // The current asteroid is also destroyed.
                    // It cannot collide with any more asteroids.
                    // So we must exit the while loop.
                    // Continue would incorrectly check collisions
                    // using an asteroid that no longer exists.

                }

                else {

                    // CASE 3: Previous asteroid is bigger.
                    // Current asteroid gets destroyed.
                    is_destroyed = true;
                    break;
                    // The current asteroid is destroyed, but the
                    // stack top remains unchanged.
                    // Continue would check the SAME collision again
                    // and again, causing an infinite loop.
                }
            }

            // Push current asteroid only if it survives.
            if(!is_destroyed) {
                st.push(asteroids[i]);
            }
        }
        
        while(!st.empty()) {
            result.push_back(st.top());
            st.pop();
        }

        reverse(result.begin(), result.end());

        return result;
    }
};
