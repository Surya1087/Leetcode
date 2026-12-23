class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int n = fruits.size();
        int left = 0;
        int right = 0;
        int max_fruit = 0;
        unordered_map<int,int> mpp;

        while(right < n){
            mpp[fruits[right]]++;

            while(mpp.size() > 2){
                mpp[fruits[left]]--;

                if(mpp[fruits[left]] == 0){
                    mpp.erase(fruits[left]);
                }

                left++;
            }

            int bsize = right - left + 1;
            max_fruit = max(max_fruit, bsize);

            right++;
        }

        return max_fruit;
    }
};