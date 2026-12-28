class Solution {
public:
    vector<int> PascalRow(int n){
        int ans = 1;
        vector<int> temp;
        temp.emplace_back(ans);

        if(n > 1){
            for(int i = 1; i < n; i++){
                ans = ans*(n-i);
                ans = ans/i;
                temp.emplace_back(ans);
            }
        }
        return temp;
    }
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> ans;
        int n = numRows;
        for(int i = 1; i <= n; i++){
            vector<int> temp = PascalRow(i);
            ans.emplace_back(temp);
        }
        return ans;
    }
};