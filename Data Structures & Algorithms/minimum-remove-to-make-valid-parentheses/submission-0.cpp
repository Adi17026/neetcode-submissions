class Solution {
public:
    string minRemoveToMakeValid(string s) {
        int countopen=0;
        int countclose=0;
        string temp="";
        for(char c: s){

            if(c=='('){
                countopen++;
                temp+=c;
            }
            else if(c==')'){
                countclose++;
                if(countopen>0){
                    countopen--;
                    temp+=c;
        }
        }
        else{
            temp+=c;
        }
        }
        string res="";
        int n=temp.size();
        for(int i=n-1;i>=0;i--){
            if(temp[i]=='(' && countopen>0){
                countopen--;
            }
            else{
                res+=temp[i];
            }
        }
        reverse(res.begin(),res.end());
        return res;
    }
};
