class Solution {
public:
    int dfs(vector<vector<int>>& matrix,int currval,int i,int j,vector<vector<int>>& dp){
        int n=matrix.size();
        int m=matrix[0].size();
        if(i>=n || j>=m || i<0 || j<0 || matrix[i][j]<=currval ){
            return 0;
        }
        if(dp[i][j]!=-1){
            return dp[i][j];
        }
        int res=1;
        res=max(res, (1+dfs(matrix,matrix[i][j], i+1,j,dp)));
        res=max(res, (1+dfs(matrix,matrix[i][j], i,j-1,dp)));
        res=max(res, (1+dfs(matrix,matrix[i][j], i,j+1,dp)));
        res=max(res, (1+dfs(matrix,matrix[i][j], i-1,j,dp)));
        return dp[i][j]=res;
    }
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        int n=matrix.size();
        int m=matrix[0].size();
        vector<vector<int>>dp(n,vector<int>(m,-1));
        int ans=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                ans=max(ans,dfs(matrix,-1,i,j,dp));
            }
        }
        return ans;
    }
};
