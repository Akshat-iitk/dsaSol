class Solution {
public:
    int minimumBuckets(string str) {
        int n = str.size() ;
        int i = 0 ;
        int ans = 0 ; 
        while(i<n)
        {
            if(str[i]=='H')
            {
                if(i+1<n && str[i+1]=='.')
                {
                    i+=3 ;
                    ans++ ;
                }
                else if(i-1>=0 && str[i-1]=='.')
                {
                    i++;
                    ans++;
                }
                else{
                    return -1 ;
                }
            }
            else i++;
        }
        return ans ;
    }
};