class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        vector<int> nsi(n), psi(n);

        // Next Smaller Element
        stack<int> st1; //storing index in stack
        nsi[n-1] = n;
        st1.push(n-1);

        for(int i = n-2; i >= 0; i--) {
            while(!st1.empty() && heights[i] <= heights[st1.top()]) {
                st1.pop();
            }
            nsi[i] = st1.empty() ? n : st1.top();
            st1.push(i);
        }

        // Previous Smaller Element
        stack<int> st2; //storing index in stack
        psi[0] = -1;
        st2.push(0);

        for(int i = 1; i < n; i++) {
            while(!st2.empty() && heights[i] <= heights[st2.top()]) {
                st2.pop();
            }
            psi[i] = st2.empty() ? -1 : st2.top();
            st2.push(i);
        }

        // Compute max area
        int maxArea = 0;
        for(int i = 0; i < n; i++) {
            int width = nsi[i] - psi[i] - 1;
            int area = heights[i] * width;
            maxArea = max(maxArea, area);
        }

        return maxArea;
    }
};