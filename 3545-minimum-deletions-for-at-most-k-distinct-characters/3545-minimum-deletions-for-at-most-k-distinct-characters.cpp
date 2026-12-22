class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<int,int> mpp;
        for(char c:s){
            mpp[c]++;
        }
        if(mpp.size()<=k)
            return 0;
        else
        {
            vector<int> vec;
            for(auto k:mpp){
                vec.push_back(k.second);
            }
            sort(vec.begin(),vec.end());
            int t=vec.size();
            int ans=0,i=0;
            while(t>k){
                ans+=vec[i];
                i++;
                t--;
            }
            return ans;
        }
    }
};