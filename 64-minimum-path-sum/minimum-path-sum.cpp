class Solution {
public:
    int calculate(int i, int j, vector<vector<int>> &dp, vector<vector<int>> &grid){
        
        if(i == 0 && j== 0) return grid[0][0];
        if(i < 0 || j < 0) return INT_MAX;
        if(dp[i][j] != -1) return dp[i][j];
        int left =  calculate(i-1, j, dp, grid);
        int up =  + calculate(i, j-1,dp, grid);
        int leftsum = INT_MAX;
        int upsum = INT_MAX;
        if(left != INT_MAX) {
            leftsum = grid[i][j] + left;
        }
        if(up != INT_MAX){
            upsum = grid[i][j] + up  ;
        }
        return dp[i][j]= min(leftsum, upsum);
    }
    int minPathSum(vector<vector<int>>& grid) {
        int m = grid.size();
        int n= grid[0].size();
        vector<vector<int>> dp(m, vector<int>(n, -1));
        return calculate(m-1, n-1, dp, grid);
    }
};