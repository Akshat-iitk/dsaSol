class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int prevlength = 0;
        int length = 1;
        int i = 0;
        int ans = 0 ;
        while (i < n) {
            int j = i;
            while ((j + 1 < n) && nums[j] <= nums[j + 1]) {
                j++;
            }
            length = j-i+1 ;
            ans = max(ans , min(length+1,n)) ;
            if(i>=2)
            {
                bool prevchange = false;
                bool currchange = false ;
                prevchange = (nums[i-2]<=nums[i]) ;
                if(i+1<n)
                {
                    currchange = (nums[i-1]<=nums[i+1]) ;
                }
                if(prevchange || currchange)
                {
                    ans = max(ans , prevlength + length) ;
                }
            }
            i = j+1 ;
            prevlength = length ;
        }
        return ans ;
    }
};