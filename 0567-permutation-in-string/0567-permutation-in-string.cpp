class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n = s1.size();
        int k = s2.size();

        int left = 0;
        int right = 0;

        vector<int> freqs1(26, 0);
        vector<int> freqs2(26, 0);

        for (char ch : s1) {
            freqs1[ch - 'a']++;
        }

        while (right < k) {
            freqs2[s2[right] - 'a']++;

            if (right - left + 1 > n) {
                freqs2[s2[left] - 'a']--;
                left++;
            }

            if (right - left + 1 == n) {
                if (freqs1 == freqs2) {
                    return true;
                }
            }

            right++;
        }
        return false;
    }
};