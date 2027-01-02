class Solution {
public:
    int secondHighest(string s) {
        vector<int> vec(10);
        for(char c:s){
            int k=c-'0';
            if(k>=0 && k<=9){
                vec[k]=1;
            }
        }
        int k=1;
        for(int i=9;i>=0;i--){
            if(vec[i]){
                if(k==1)
                    k--;
                else
                    return i;
            }
        }
        return -1;
    }
};