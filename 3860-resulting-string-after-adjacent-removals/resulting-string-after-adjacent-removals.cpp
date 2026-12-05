class Solution {
public:
    string resultingString(string st) {
        stack<char> s ;
        for(auto it : st)
        {
            if(!s.empty() && abs(s.top()-it)%24==1) s.pop() ;
            else s.push(it) ;
        }
        string ans ;
        while(!s.empty())
        {
            ans.push_back(s.top()) ;
            s.pop() ;
        }
        reverse(ans.begin(),ans.end()) ;
        return ans ;
    }
};