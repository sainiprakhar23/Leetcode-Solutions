
class Solution {
public:
    void swap(int& a, int& b) {
        int temp = a;
        a = b;
        b = temp;
    }

    void sortColors(vector<int>& nums) {
        int n = nums.size();

        // low: boundary for 0s
        // mid: current element we need to examine
        // high: boundary for 2s

        int low = 0;
        int mid = 0;
        int high = n - 1;

        // Process elements until the unknown region becomes empty
        while (mid <= high) {

            if (nums[mid] == 0) {

                // Move 0 to the beginning by swapping with low
                // Both positions are now correctly processed
                swap(nums[mid], nums[low]);

                low++;
                mid++;
            }

            else if (nums[mid] == 1) {

                // 1 already belongs in the middle region
                // No swapping is required
                mid++;
            }

            else {

                // nums[mid] == 2

                // Move 2 to the end by swapping with high
                swap(nums[mid], nums[high]);

                // The element received at mid is unknown
                // So, we must examine it again (do not increment mid)
                high--;
            }
        }
    }
};
