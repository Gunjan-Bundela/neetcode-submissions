class Solution {
public:
    bool isAnagram(string s, string t) {

        int ssize = s.length();
        int tsize = t.length();

        if(ssize != tsize)
        return false;

        int counts[26]={};

        for(int i=0; i<ssize ; i++){
            counts[s[i] - 'a']++;
            counts[t[i] - 'a']--;
        }

        for(int count : counts){
            if(count != 0)
            return false;
        }
        return true;
    }
};
