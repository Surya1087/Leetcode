class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int n = nums.size();
        int count = 0;
        int currpd = 1;
        int right = 0;
        int left = 0;

        if(k <= 1) return 0;

        while(right < n){
            currpd *= nums[right];

            while(currpd >= k){
                currpd /= nums[left];
                left++;
            }

            count += right - left + 1;
            right++;
        }

        return count;
    }
};