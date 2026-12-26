class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int n=weights.size();
        int l=INT_MIN, r=0;
      for(int i=0; i<n; i++){
        l=max(l,weights[i]);
        r+=weights[i];
      }  

      int ans=r;
      while(l<=r){
        int m=l+(r-l)/2;
        
        int d=1, sum=0;
        for(int i=0; i<n; i++){
            sum+=weights[i];
            if(sum>m) {
                sum=weights[i];
                d++;
            }
        }

        if(d<=days){
            ans=m;
            r=m-1;
        }
        else l=m+1;
      }
      return ans;
    }
};