class Solution {
public:
    bool isPalindrome(string s) {
        string newi="";
        for(int i=0;i<s.length();i++){
            if(isalnum(s[i])){
                newi+=tolower(s[i]);
            }
        }
        bool ans=true;
        int l=0,r=newi.size()-1;
        while(l<r){
            if(newi[l]!=newi[r])
            ans=false;
            l++;
            r--;
        }
        return ans;
    }
};