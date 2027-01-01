class Solution {
public:
    int maxProduct(vector<int>& nums) {
        double prefix = 1;
        double suffix = 1;
        double maxi = INT_MIN;
        int n = nums.size();

        for(int i = 0; i < n; i++){
            if(prefix == 0) prefix = nums[i];
            else prefix = prefix * nums[i];

            if (suffix == 0) suffix = nums[n-i-1];
            else suffix = suffix * nums[n-i-1];

            maxi = max(maxi, prefix);
            maxi = max(maxi, suffix);      
        }
        return maxi;
    }
};