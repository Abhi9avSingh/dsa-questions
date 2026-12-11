class Solution {
public:
    int maxSubarraySumCircular(vector<int>& arr) {
        int maxi = arr[0];
        int mini = arr[0];
        int ans = arr[0];
        int total = arr[0];

        int maxSum = arr[0];
        int minSum = arr[0];

        for (int i = 1; i < arr.size(); i++) {
            total += arr[i];

            maxi = max(maxi + arr[i], arr[i]);
            mini = min(mini + arr[i], arr[i]);

            maxSum = max(maxSum, maxi);
            minSum = min(minSum, mini);
        }

        if (maxSum < 0) {
            return maxSum;
        }

        ans = max(maxSum, total - minSum);

        return ans;
    }
};