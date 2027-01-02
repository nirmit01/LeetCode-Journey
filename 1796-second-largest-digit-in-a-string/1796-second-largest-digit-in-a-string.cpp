class Solution {
public:
    int secondHighest(string s) {
        int x1=-1,x2=-1;
        for(char c:s){
            if(isdigit(c)){
                int num=c-'0';
                if(num>x1){
                    x2=x1;
                    x1=num;
                }
                else if(num<x1 && num>x2){
                    x2=num;
                }
            }
        }
        return x2;
    }
};