class Solution {
public:
void dfs(int node,unordered_map<int,vector<int>>&graph , vector<int>&ans)
{

   while(!graph[node].empty())
   {
    int next = graph[node].back() ;
    graph[node].pop_back() ;
    dfs(next,graph,ans) ;
   }
    ans.push_back(node);
    return ;
}
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
    unordered_map<int,vector<int>>graph ;
    unordered_map<int,int>out,ind ;
    int start = 0 ;
     for(auto &it : pairs)
     {
        int node = it[0] ;
        start = node ;
        int child = it[1] ;
        graph[node].push_back(child) ;
        out[node]++;
        ind[child]++;
     }
   
    for(auto it : graph)
    {
        if(out[it.first]-ind[it.first]==1)start = it.first ;
    }
    vector<int>ans;
    dfs(start,graph,ans) ;
    reverse(ans.begin(),ans.end()) ;
    vector<vector<int>>pair ;
    for(int i = 0 ; i < ans.size()-1 ; i++)
    {
        pair.push_back({ans[i],ans[i+1]}) ;
    }
    return pair ;
    }
};