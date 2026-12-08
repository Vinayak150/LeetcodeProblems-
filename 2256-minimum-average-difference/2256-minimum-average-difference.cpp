class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long totalSum = 0;
        for (int num : nums) {
            totalSum += num;
        }

        long long leftSum = 0;
        long long minDiff = LLONG_MAX;
        int ans = 0;

        for (int i = 0; i < n; ++i) {
            leftSum += nums[i];
            long long leftAvg = leftSum / (i + 1);
            
            int rightCount = n - i - 1;
            long long rightAvg = (rightCount == 0) ? 0 : (totalSum - leftSum) / rightCount;

            long long diff = abs(leftAvg - rightAvg);
            if (diff < minDiff) {
                minDiff = diff;
                ans = i;
                if (minDiff == 0) return ans; // Can't get smaller than 0
            }
        }

        return ans;
    }
};