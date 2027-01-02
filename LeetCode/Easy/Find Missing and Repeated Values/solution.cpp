class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        int n = grid.size();
        double size = n*n;
        
        double s1 = 0;
        double square1 = 0;
        

        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                s1 = s1 + grid[i][j];
                square1 = square1 + grid[i][j]*grid[i][j]; 
            }          
        }

        double s2 = ((size)*(size+1));
        s2 = s2/2;

        double square2 = ((size)*(size+1)*(2*size + 1));
        square2 = square2/6;
        
        double difference = s1 - s2;
        double sum = square1 - square2;
        sum = sum/difference;

        int a = sum + difference;
        a = a/2;

        int b = sum - a;

        return {a,b};

    }
};