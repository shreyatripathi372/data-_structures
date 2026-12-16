class Solution {
public:
    void reverseString(vector<char>& s) {
        stack<char>st;
        for(int  i=0;i< s.size();i++){
            char ch = s[i];
            st.push(ch);
        }
        int i=0;
        while(!st.empty()){
            char ch=st.top();
            s[i] = ch;
            st.pop();
           i++;
        }
       
    }
};