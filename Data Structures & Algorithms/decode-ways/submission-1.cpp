class Solution {
public:
   int memo[101];
   int fun(string& s, int index)
   {
     if(index == s.size()) return 1;
     if(s[index] == '0') return 0;
     if(memo[index] != -1) return memo[index];
     
     int cnt = 0;
     // Option 1: Take one digit
     cnt = cnt + fun(s, index + 1);
     
     // Option 2: Take two digits if possible
     if(index + 1 < s.size()) {
        string a = s.substr(index, 2);
        if(stoi(a) <= 26) {
           cnt = cnt + fun(s, index + 2);
        }
     }
     
     return memo[index] = cnt;
   }
    int numDecodings(string s) {
        for(int i = 0; i <= 100; i++) memo[i] = -1;
        return fun(s, 0);
    }
};