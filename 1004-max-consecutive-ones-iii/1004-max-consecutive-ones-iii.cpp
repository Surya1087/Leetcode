class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int left = 0;
        int right = 0;
        int zerocount = 0;
        int maxlen = 0;
        int len = 0;
        int n = nums.size();
        while(right < n){
            if(nums[right] == 0) zerocount++;
            if(zerocount > k){
                if(nums[left] == 0) zerocount--;
                left++;
            }
            if(zerocount <= k) len = right - left + 1; maxlen = max(maxlen,len);right++;
        }
        return maxlen;
    }
};