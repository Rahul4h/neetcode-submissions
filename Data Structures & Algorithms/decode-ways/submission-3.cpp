#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int dp[110];
   int fun(string& s, int index)
   {
    
      
       if(index<0)
      {
        return 1;
      }
      if(dp[index]!=-1)
      {
        return dp[index];
      }
      
      int ways=0;
       string a="", b="";
       a=s.substr(index,1);
       if(index>0)
       {b=s.substr(index-1,2);}
       if(stoi(a)<=26 && a[0]!='0')
       {
        ways=ways+fun(s,index-1);
       }
       if(index>0&&stoi(b)<=26&&b[0]!='0')
       {
        ways=ways+fun(s,index-2);
       }
       
       return dp[index]=ways;
   }
    int numDecodings(string s) {
       int n=s.length();
       memset(dp,-1,sizeof(dp));
       //string res="";
      // string x="";
       return fun(s,n-1);
    }
};