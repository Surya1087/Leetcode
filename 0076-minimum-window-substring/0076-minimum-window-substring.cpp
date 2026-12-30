class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.size();
        int m = t.size();
        int left = 0;
        int right = 0;
        int minlen = INT_MAX;
        int s_ind = -1;
        int count = 0;
        unordered_map<char, int> freq;
        for (char c : t) {
        freq[c]++;
    }
    while(right < n){
        if(freq[s[right]] > 0){
            count++;
        }
        freq[s[right]]--;

        while(count == m){
            if((right - left + 1) < minlen){
                minlen = right - left + 1;
                s_ind = left;
            }
            freq[s[left]]++;

            if(freq[s[left]] > 0) count--;
            left++;
        }
        right++;
    }
    return s_ind == -1 ? "" : s.substr(s_ind,minlen);
};
};