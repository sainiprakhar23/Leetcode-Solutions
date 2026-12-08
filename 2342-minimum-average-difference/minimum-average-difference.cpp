
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        if(n==1) return 0;

        vector<long long> prefix(n);
        vector<long long> suffix(n);

        prefix[0] = nums[0];
        suffix[n-1] = 0;

        for(int i = 1, j = n-2; i < n && j >= 0; i++, j--) {
            prefix[i] = nums[i] + prefix[i-1];
            suffix[j] = suffix[j+1] + nums[j+1];
        }

        long long min_diff = LLONG_MAX;
        int result = 0;

        for(int i = 0; i < n; i++) {

            long long leftAvg = prefix[i] / (i+1);
            long long rightAvg = (i == n-1)  ? 0 : suffix[i] / (n-i-1);
            long long diff = abs(leftAvg - rightAvg);

            if(diff < min_diff) {
                min_diff = diff;
                result = i;
            }
        }

        return result;
    }
};
