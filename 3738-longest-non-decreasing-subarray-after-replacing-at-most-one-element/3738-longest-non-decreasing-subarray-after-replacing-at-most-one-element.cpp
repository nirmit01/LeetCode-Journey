class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        int i=0,j=1;
        int prev=0,maxi=0;
        while(j<=n){
            maxi=max(maxi,min(n,j-i+1));
            if(j==n || nums[j]<nums[j-1]){
                if(i && i<n-1 && nums[i-1]<=nums[i+1]){
                    maxi=max(maxi,prev+j-i);
                }
                else if(i>1 && nums[i-2]<=nums[i]){
                    maxi=max(maxi,prev+j-i);
                }
                prev=j-i;
                i=j;
            }
            j++;
        }
        return maxi;
    }
};