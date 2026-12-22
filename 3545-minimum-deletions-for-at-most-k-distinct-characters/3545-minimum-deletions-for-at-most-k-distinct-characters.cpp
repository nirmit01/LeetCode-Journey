class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<int,int> mpp;
        for(char c:s){
            mpp[c]++;
        }
        if(mpp.size()<=k) return 0;
        vector<int> vec;
        for(auto k:mpp){
            vec.push_back(k.second);
        }
        sort(vec.begin(),vec.end());
        int t=vec.size()-k;
        int ans=0;
        for(int i=0;i<t;i++){
            ans+=vec[i];
        }
        return ans;
    }
};