class Solution {
public:
    double minimumAverage(vector<int>& nums) {
        sort(nums.begin(),nums.end());

        int n=nums.size();

        double mini=INT_MAX;

        int i=0;
        int j=n-1;

        while(i<j){
            double avg=(nums[i]+nums[j])/2.0;

            mini=min(mini,avg);
            
            i++;
            j--;
        }
        return mini;

    }
};