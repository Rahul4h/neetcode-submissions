class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size()==0) return 0;
       unordered_set<int>mp(nums.begin(),nums.end());
       int mx=0;
       for(int st:mp)
       {

         if(mp.find(st-1)==mp.end())
         {
            int x=st,cnt=1;
            while(mp.find(x+1)!=mp.end())
            {
                x++;
                cnt++;
            }
            mx=max(mx,cnt);
         }
       }
       return mx;
       
    }
};
