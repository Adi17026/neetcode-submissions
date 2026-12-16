class Solution {
public:
    bool isValid(string s) {
        stack<char>st;
        for(char c:s){
            if(c=='[' || c=='{' || c=='('){
                st.push(c);
            }
            else{
                if(st.empty()) return false;
                char curr=st.top();
                if((c=='}' && curr=='{') || (c==')' && curr=='(')|| (c==']' && curr=='[')){
                st.pop();    
                }
                else{
                    return false;
                }
                
            }
        }
        return st.empty();
    }
};
