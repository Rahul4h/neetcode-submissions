class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n=temperatures.size();
       vector<int>par(n+1,0);
       for(int i=n-1;i>=0;i--)
       {
        if(i==n-1) continue;
        else
        {
           
           if(temperatures[i]<temperatures[i+1])
           {
            par[i]=i+1;
           }
           else
           {
            int res=i+1;
            while(temperatures[i]>=temperatures[res])
            {
                if(res==0) break;
                res=par[res];

            }
            par[i]=res;
           }
            

        }
       }
       vector<int>v;
       for(int i=0;i<n;i++)
       {
           if(par[i]==0) v.push_back(0);
           else v.push_back(par[i]-i);
       }
       return v;
    }
};
