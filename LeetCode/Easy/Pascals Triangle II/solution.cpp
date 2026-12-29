class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<int> ans;
        int n = rowIndex;
        long long ele = 1;
        ans.emplace_back(ele);

        for(int i = 0; i < n; i++){
            ele = ele*(n-i)/(i+1);
            //ele = ele/(i+1);
            int val = ele;
            ans.emplace_back(val);
        }
        return ans;
    }
};