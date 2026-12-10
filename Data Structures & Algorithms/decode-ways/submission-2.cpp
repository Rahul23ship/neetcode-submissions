class Solution {
public:
    int numDecodings(string s) {
        int n=s.size();
        int dp0=1;
        int dp1=(s[0]=='0'? 0:1);
        int dp2;
        for(int i=2;i<=n;i++){
            int one=s[i-1]-'0';
            int two=stoi(s.substr(i-2,2));
            dp2=0;
            if(one>=1)dp2+=dp1;
            if(two>=10 && two<=26)dp2+=dp0;
            dp0=dp1;
            dp1=dp2;
        }
        return dp1;
    }
};
