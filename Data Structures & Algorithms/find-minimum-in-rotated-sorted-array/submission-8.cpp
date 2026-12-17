class Solution {
public:
    int findMin(vector<int> &nums) {
        int n=nums.size();
        int st=0,end=n-1;
        int mini=INT_MAX;
      
        while(st<=end){
            int mid= st+(end-st)/2;
            if(nums[st] <= nums[end]) {
                mini = min(mini, nums[st]);
                return mini;
            }
            
            if(nums[st]<=nums[mid]){
                mini=min(mini,nums[mid]);
                st=mid+1;
            }
            else {
                mini=min(mini,nums[mid]);
                end=mid-1;
            }
        }
        return mini;
    }
};
