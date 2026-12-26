class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {

        // APPROACH 1: Using SET
        set<int> st;

        // Toggle each bulb:
        // If present -> erase (ON to OFF)
        // If absent  -> insert (OFF to ON)
        for (int bulb : bulbs) {
            if (st.count(bulb)) {
                st.erase(bulb);
            }
            else {
                st.insert(bulb);
            }
        }

        // Set automatically stores elements in sorted order.
        return vector<int>(st.begin(), st.end());


        /*
        // APPROACH 2: Using MAP

        map<int, int> mp;

        // Count frequency of each bulb.
        for (int bulb : bulbs) {
            mp[bulb]++;
        }

        vector<int> ans;

        // Odd frequency means bulb is ON.
        for (auto &p : mp) {
            if (p.second % 2 == 1) {
                ans.push_back(p.first);
            }
        }

        // Map automatically maintains sorted keys.
        return ans;
        */
    }
};