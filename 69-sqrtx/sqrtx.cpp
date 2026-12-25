class Solution {
public:
    int mySqrt(int x) {
        if(x==0 || x==1) return x;
        int low=1, high=x-1;
        int ans=1;

        while(low<=high){
            long long mid=low+(high-low)/2;
            if(mid*mid<=x){
                ans=mid;
                low=mid+1;
            }
            else if(x<mid*mid){
                high=mid-1;
            }
            else{
                low=mid+1;
            }

        }
        return ans;
    }
};