class Solution {
public:
    bool canPlaceFlowers(vector<int>& nums, int n) {
        int cnt = 0;
        int size = nums.size();

        for(int i = 0; i < size; i++){
            int back = 0, front = 0;
            if(i != 0) back = nums[i-1];
            if(i != size-1) front = nums[i+1];
            if(nums[i] == 0 && back == 0 && front == 0){
                cnt++;
                nums[i]++;
                
            }
            if(cnt >= n){
                return true;
            }
        } 
        return false;
    }
};