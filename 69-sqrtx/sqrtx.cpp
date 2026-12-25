class Solution {
public:
    int mySqrt(int x) {
        int low=1, high=x;

        while(low<=high){
            long long mid=low+(high-low)/2;
            if(mid*mid==x){
                return mid;
            }
            else if(x<mid*mid){
                high=mid-1;
            }
            else{
                low=mid+1;
            }

        }
        return high;
    }
};