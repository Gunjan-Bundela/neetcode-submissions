class Solution {
public:
    bool isPalindrome(string s) {
        string filt;
        
        for (int i=0; i<s.length(); i++){
            if((s[i]>= '0' && s[i]<='9') ||
            (s[i]>= 'a' && s[i] <= 'z'))
            filt += s[i];

            else if (s[i]>= 'A' && s[i] <= 'Z')
            filt += s[i]+32;
        }

        int i=0, sz=filt.length(), j=sz-1;

        while(i<j){
            if (filt[i]==filt[j]){
                i++;
                j--;
            }
            else
            return false;
        }
        return true;
    }
};

