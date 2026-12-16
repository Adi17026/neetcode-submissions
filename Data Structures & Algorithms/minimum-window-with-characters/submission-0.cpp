class Solution {
public:
    string minWindow(string s, string t) {
        if(s.size()==0 || t.size()==0){
            return "";
        }
        unordered_map<char,int>um,window;
        string ans="";
        for(char x:t){
            um[x]++;
        }
        int l=0;
        int minstart=0;
        int minlen=INT_MAX;
        int have=0;
        int need=um.size();
        for(int r=0;r<s.size();r++){
            char curr=s[r];
            window[curr]++;
            if(um.count(curr) && window[curr]==um[curr]){
                have++;
            } 
            while(have==need){
                if((r-l+1)<minlen){
                    minlen=r-l+1;
                    minstart=l;
                }
                char leftchar=s[l];
                window[leftchar]--;
                if(um.count(leftchar) && window[leftchar]<um[leftchar]){
                    have--;
                }
                l++;
            }
        }
        if(minlen==INT_MAX){
            return "";
        }
        else{
            ans=s.substr(minstart,minlen);
        }
      
        return ans;
    }
};
