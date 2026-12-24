class Solution {
public:
    long long appealSum(string s) {
        vector<int> last(26,-1);
        long long ans=0;
        int n=s.size();
        for(int i=0;i<n;i++){
            int k=s[i]-'a';
            ans+=1LL*(i-last[k])*(n-i);
            last[k]=i;
        }
        return ans;
    }
};