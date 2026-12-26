class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int l=1, r=INT_MIN;
        int n=piles.size();
        
        for(int i=0; i<n; i++){
            r=max(r, piles[i]);
        }
        int ans=r;
        while(l<=r){
            int m=l+(r-l)/2;
            long long hrs=0;
            for(int i=0; i<n; i++){
                hrs+=piles[i]/m;
                if(piles[i]%m!=0)hrs++;
            }
            if(hrs<=h){
                ans=m;
                r=m-1;
            }
            else l=m+1;
        }
        return ans;
    }
};