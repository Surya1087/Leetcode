
class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        int n = nums.size();

        long long maxm_sum = 0;
        long long window_sum = 0;

        unordered_map<int, int> freq;

        for (int i = 0; i < n; i++) {

            freq[nums[i]]++;
            window_sum += nums[i];

            if (i >= k) {
                window_sum -= nums[i - k];

                freq[nums[i - k]]--;

                if (freq[nums[i - k]] == 0) {
                    freq.erase(nums[i - k]);
                }
            }

            if (i >= k - 1 && freq.size() == k) {
                maxm_sum = max(maxm_sum, window_sum);
            }
        }

        return maxm_sum;
    }
};
