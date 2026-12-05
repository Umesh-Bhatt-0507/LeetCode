class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for(int i=0;i<s.size();i++){
            if(st.empty()){
                st.push(s[i]);
                continue;
            }
            // if(s[i]-97 == st.top()-96 || s[i]-96 == st.top()-97 || abs(s[i]-0-st.top())==25){
            if(abs(s[i]-st.top())==1 || abs(s[i]-st.top())==25){
                st.pop();
            }else{
                st.push(s[i]);
            }
        }
        string ans="";
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};