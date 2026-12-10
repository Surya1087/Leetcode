class Solution {
public:
    bool validPalindrome(string s) {
        int left = 0;
        int right = s.length() - 1;
        while (left <= right && s[left] == s[right]) {
            left++;
            right--;
        }
        int fl = left + 1;
        int fr = right;
        while (fl <= fr && s[fl] == s[fr]) {
            fl++;
            fr--;
        }
        int sl = left;
        int sr = right - 1;
        while (sl <= sr && s[sl] == s[sr]) {
            sl++;
            sr--;
        }
        return (fl > fr || sl > sr);
    }
};