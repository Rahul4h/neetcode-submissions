class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
       priority_queue<pair<int,int>>pq;
       for(int i=0;i<arr.size();i++)
       {
        if(pq.size()<k)
        {
            pq.push({abs(arr[i]-x),arr[i]});
        }
        else 
        {
            if(pq.top().first>abs(arr[i]-x))
            {
                pq.pop();
                pq.push({abs(arr[i]-x),arr[i]});
            }
        }
       }
       
       vector<int>v(k,-1);
       int cn=k-1;
       while(!pq.empty())
       {
          int y=pq.top().second;
           pq.pop();
           v[cn]=y;
           cn--;

       }
       sort(v.begin(),v.end());
       return v;
    }
};