class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int i=0,j=0;
        int n=nums1.size();
        int m=nums2.size();
        int median1=0,median2=0;
        for(int count =0;count<(n+m)/2+1;count++){
            median2=median1;
            if(i<n && j<m){
                if(nums1[i]<nums2[j]){
                    median1=nums1[i];
                    i++;
                }
                else{
                    median1=nums2[j];
                    j++;
                }
            }
            else if(i<n){
                median1=nums1[i];
                i++;
            }
            else{
                median1=nums2[j];
                j++;
            }
        }
        if((n+m)%2==0){
            return 1.0*(median1+median2)/2;
        }
        return (double)median1;
    }
};