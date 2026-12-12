class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long mx1=0,mx2=0;
        for(int i:nums){
            i=abs(i);
            if(i>mx1){
                mx2=mx1;
                mx1=i;
            }
            else if(i>mx2){
                mx2=i;
            }
        }
        return mx1*mx2*100000;
    }
};