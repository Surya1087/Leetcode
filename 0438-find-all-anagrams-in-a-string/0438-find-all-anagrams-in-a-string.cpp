class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        int n = s.size();
        int k = p.size();

        int left = 0;
        int right = 0;

        vector<int> ans;
        vector<int> freqP(26, 0);
        vector<int> freqS(26, 0);

        for (char ch : p) {
            freqP[ch - 'a']++;
        }

        while (right < n) {
            freqS[s[right] - 'a']++;

            if (right - left + 1 > k) {
                freqS[s[left] - 'a']--;
                left++;
            }

            if (right - left + 1 == k) {
                if (freqS == freqP) {
                    ans.push_back(left);
                }
            }

            right++;
        }

        return ans;
    }
};