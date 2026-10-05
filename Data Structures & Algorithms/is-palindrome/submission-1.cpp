class Solution {
public:
    bool isPalindrome(string s) {
        int f= 0,l = s.length()-1;

        while(f<l){
            while(f<l && isalnum(static_cast<unsigned char>(s[f]))==0){
                f++;
            }
            while(f<l && isalnum(static_cast<unsigned char>(s[l]))==0){
                l--;
            }
            
            if(tolower(s[f])!=tolower(s[l])){
                return false;
            }
            f++;
            l--;
        }
        return true;

    }
};
