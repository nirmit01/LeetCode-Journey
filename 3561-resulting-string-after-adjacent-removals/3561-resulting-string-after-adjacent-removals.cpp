class Solution {
public:
    string resultingString(string s) {
        stack<int> st;
        for(char c:s){
            if(st.empty() || (abs(st.top()-c)!=1 && abs(st.top()-c)!=25)){
                st.push(c);
            }
            else{
                st.pop();
            }
        }
        string ans;
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};