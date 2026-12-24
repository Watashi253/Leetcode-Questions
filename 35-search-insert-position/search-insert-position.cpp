class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int low=0, high=nums.size()-1;
        int mid, ans=nums.size();

        while(low<=high){
            mid=low+(high-low)/2;

            if(target<=nums[mid]){
                ans=mid;
                high=mid-1;
                
            }
            else low=mid+1;
        }

        return ans;
    }
};