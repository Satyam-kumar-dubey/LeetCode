class Solution {
public:

    int dir[4][2] = {{-1,0},{0,-1},{0,1},{1,0}};
    bool inLimit(int i, int j, int n, int m)
    {
        return i>=0 && i<n && j>=0 && j<m;
    }

    void dfs(vector<vector<int>>& land,vector<vector<bool>> &visited,int i,int j, int &r2, int &c2)
    {
        visited[i][j] = true;
        r2 = max(i,r2), c2 = max(j,c2);

        for(auto it : dir)
        {
            int new_r = i + it[0], new_c = j + it[1];

            if(inLimit(new_r,new_c,land.size(),land[0].size()) && !visited[new_r][new_c] && land[new_r][new_c])
            dfs(land,visited,new_r,new_c,r2,c2);
        }
    }


    vector<vector<int>> findFarmland(vector<vector<int>>& land)
    {
        int r = land.size(), c = land[0].size();
        vector<vector<bool>>visited(r,vector<bool>(c,false));
        vector<vector<int>>ans;

        for(int i=0; i<r; i++)
        {
            for(int j=0; j<c; j++)
            {
                if(land[i][j] && !visited[i][j])
                {int r2 = 0, c2 = 0;
                dfs(land, visited, i, j, r2, c2);
                ans.push_back({i,j,r2,c2});}
            }
        }
        return ans;
    }
};