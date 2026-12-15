class Solution {
public:
    int n,m;
    void dfs(int i,int j,int &mn1,int &mn2,int &mx1,int &mx2, vector<vector<int>>& land){
        if(i<0 || i>=n || j<0 || j>=m || land[i][j]==0)
            return;
        land[i][j]=0;
        mn1=min(mn1,i);
        mn2=min(mn2,j);
        mx1=max(mx1,i);
        mx2=max(mx2,j);
        dfs(i+1,j,mn1,mn2,mx1,mx2,land);
        dfs(i,j+1,mn1,mn2,mx1,mx2,land);
        dfs(i-1,j,mn1,mn2,mx1,mx2,land);
        dfs(i,j-1,mn1,mn2,mx1,mx2,land);
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;
        n=land.size(), m=land[0].size();
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(land[i][j]==1){
                    int mx1=i,mx2=j,mn1=i,mn2=j;
                    dfs(i,j,mn1,mn2,mx1,mx2,land);
                    ans.push_back({mn1,mn2,mx1,mx2});
                }
            }
        }
        return ans; 
    }
};