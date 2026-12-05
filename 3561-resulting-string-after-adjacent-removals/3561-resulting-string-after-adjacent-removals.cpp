class Solution {
public:
    bool check(char c1, char c2){
        int diff=abs(c1-c2);
        return (diff==1 || diff==25);
    }
    string resultingString(string s) {
        int curr=0,n=s.size();
        for(int i=0;i<n;i++){
            if(curr>0 && check(s[curr-1],s[i])){
                curr--;
            }
            else{
                s[curr]=s[i];
                curr++;
            }
        }
        return s.substr(0,curr);
    }
};