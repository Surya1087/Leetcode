class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n = nums.size();
        int left = 0;
        int right = 0;
        int min_size = INT_MAX;
        int sum = 0;

        while(right < n){
            sum += nums[right];

            while(sum >= target){
                min_size = min(min_size, right - left + 1);
                sum -= nums[left];
                left++;
            }

            right++;
        }

        return min_size == INT_MAX ? 0 : min_size;
    }
};