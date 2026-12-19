class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n = nums.size();
        int maxm_freq = 0;
        int count = 0;
        for(int i = 0; i < n; i++){
            if(nums[i] == 1){
                count++;
                maxm_freq = max(maxm_freq,count);
            }
            else{
                count = 0;
            }
        }
        return maxm_freq;
    }
};
