class Solution {
public:
bool isvalid(int x , int y , int n , int m)
{
    return (x>=0 && x<n && y>=0 && y <m) ;
}
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size() ;
        int m = land[0].size() ;
        vector<vector<int>>vis(n,vector<int>(m,0)) ;
        vector<vector<int>>ans ;
        for(int i = 0 ; i < n ; i ++)
        {
            for(int j = 0 ; j < m ; j++)
            {
                if(vis[i][j]==0 && land[i][j]==1)
                {
                    vector<int>temp = {i,j} ;
                    queue<pair<int,int>>q ;
                    q.push({i,j}) ;
                    vis[i][j] = true ;
                    int flagx = i , flagy = j ;
                    while(!q.empty())
                    {
                        auto curr = q.front() ;
                        q.pop() ;
                       int currx = curr.first ;
                        int curry = curr.second ;
                        flagx = currx ;
                        flagy = curry ;
                        for(int movex = 0 ; movex<2 ; movex++)
                        {
                            for(int movey = 0 ; movey <2 ; movey++)
                            {
                                if(movex!=movey)
                                {
                                    int newx = currx + movex ;
                                    int newy = curry + movey ;
                                    if(isvalid(newx,newy,n,m) && vis[newx][newy]==0 && land[newx][newy] ==1)
                                    {
                                        vis[newx][newy] = 1 ;
                                        q.push({newx,newy}) ;
                                    }
                                }
                            }
                        }
                    }
                    temp.push_back(flagx) ;
                    temp.push_back(flagy) ;
                    ans.push_back(temp) ;
                }
            }
        }
        return ans ;
    }
};