class Solution {
public:
    int romanToInt(string s) {
        
      int p[256];
        p['I']=1;
        p['V']=5;
        p['X']=10;
        p['L']=50;
        p['C']=100;
        p['D']=500;
        p['M']=1000;
        int ans=0;
        for(int i=0;i<s.length();i++)
        {
            
            if(i>0 && p[s[i]]>p[s[i-1]]) 
            {
               ans+=p[s[i]] - 2*p[s[i-1]];

            }
            else ans+=p[s[i]];
        }
        return ans;
        
    }
};