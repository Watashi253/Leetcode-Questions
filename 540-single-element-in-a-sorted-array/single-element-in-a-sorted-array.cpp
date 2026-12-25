class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int n=nums.size();
        int low=0, high=n-1;
        int mid;

        while(low<=high){
            mid=low+(high-low)/2;

            if(mid-1>=low && nums[mid-1]==nums[mid]){
                if(mid%2==0){
                    high=mid-2;
                }
                else low=mid+1;
            }
            else if(mid+1<=high && nums[mid+1]==nums[mid]){
                if(mid%2==0){
                    low=mid+2;
                }
                else high=mid-1;
            }
            else return nums[mid];
        }
        return nums[mid];
    }
};