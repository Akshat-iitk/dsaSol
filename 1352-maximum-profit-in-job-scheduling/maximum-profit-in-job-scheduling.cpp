class Solution {
public:
static const int N = 5*1e4 ;
int dp[N] ;
int func(int ind , vector<vector<int>>&jobs , vector<int>&start)
{
    int n = jobs.size() ;
    if(ind >=n)return 0 ;
    if(dp[ind]!=-1)return dp[ind] ;
    int nottake = func(ind+1,jobs,start) ;
    int endtime = jobs[ind][1] ;
    int newind = lower_bound(start.begin(), start.end() , endtime) - start.begin() ;
    int take = jobs[ind][2] + func(newind , jobs , start) ;
    return dp[ind]=max(take , nottake) ;
}
    int jobScheduling(vector<int>& start, vector<int>& end, vector<int>& profit) {
        memset(dp,-1,sizeof(dp)) ;
        unordered_map<int,pair<int,int>>mp ;
        int n = start.size() ;
       vector<vector<int>>jobs ;
       for(int i = 0 ; i < n ; i++)
       {
        jobs.push_back({start[i],end[i],profit[i]}) ;
       }
       sort(jobs.begin(),jobs.end()) ;
       sort(start.begin(),start.end()) ;
       return func(0,jobs,start) ;
    }
};