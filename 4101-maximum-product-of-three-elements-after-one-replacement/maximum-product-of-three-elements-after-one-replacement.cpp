class Solution {
public:
static bool comp(int &a , int&b)
{
    return (abs(a)<abs(b)) ;
}
    long long maxProduct(vector<int>& nums) 
    {
        int n = nums.size() ;
        sort(nums.begin(),nums.end(),comp) ;
        long long ans = abs((1e5*1ll*nums[n-1]*nums[n-2])) ;
    return ans ;
    }
};