class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<array<int, 26>, vector<string>> mp;
        vector<vector<string>> ans;

        for(auto str : strs){
            array<int, 26> count{};
            for(int i=0; i<str.length(); i++){
                count[str[i]-'a']++;
            }

            mp[count].push_back(str);
        }
        
        for(auto row : mp){
            ans.push_back(row.second);
        }
        return ans;
    }
};
