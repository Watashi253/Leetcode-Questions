class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int n=nums.size();
        int l=1, r=INT_MIN;
        int ans=-1;

        for(int i=0; i<n; i++){
            r=max(r,nums[i]);
        }
        while(l<=r){
            int mid=l+(r-l)/2;
            int sum=0;
            for(int i=0; i<n; i++){
                sum+=nums[i]/mid;
                if(nums[i]%mid!=0) sum++;
            }
            if(sum<=threshold){
                ans=mid;
                r=mid-1;
            }
            else{
                l=mid+1;
            }
        }
        return ans;
    }
};