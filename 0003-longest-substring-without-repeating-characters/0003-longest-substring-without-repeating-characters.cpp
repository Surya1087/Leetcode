class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        int left = 0;
        int right = 0;
        int max_size = 0;
        unordered_map<char,int> mpp;

        while(right < n) {
            if(mpp.find(s[right]) != mpp.end()) {
                left = max(left, mpp[s[right]] + 1);
            }

            mpp[s[right]] = right;

            max_size = max(max_size, right - left + 1);
            right++;
        }

        return max_size;
    }
};