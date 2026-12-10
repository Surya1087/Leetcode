class Solution {
public:
    void reverseString(vector<char>& s) {
        if(s.size() < 1 ||s.size() > 100000){
            return;
        }
        int n = s.size();
        int start = 0;
        int end = n-1;
        while(start <= end){
            swap(s[start],s[end]);
            start++;
            end--;
        }
    }
};