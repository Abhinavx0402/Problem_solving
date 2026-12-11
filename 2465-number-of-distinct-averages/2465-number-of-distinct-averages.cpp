class Solution {
public:
    int distinctAverages(vector<int>& nums) {
        int n = nums.size();

        sort(nums.begin(), nums.end());
        int i = 0;
        int j = n - 1;

        unordered_set<int> set;

        while (i < j) {
            int sum = (nums[i] + nums[j]) ;

            set.insert(sum);

            i++;
            j--;
        }

        return set.size();
    }
};