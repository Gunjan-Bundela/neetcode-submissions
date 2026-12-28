class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        vector<int> ans;
        using Entry = pair<int, int>;
        priority_queue<Entry, vector<Entry>, greater<Entry>> pq;

        for(auto num : nums){
            mp[num]++;
        }

        for(auto row : mp){
            pq.push({row.second, row.first});

            if(pq.size() > k)
            pq.pop();
        }

        for(int i=0; i<k; i++){
            ans.push_back(pq.top().second);
            pq.pop();
        }
        return ans;
    }
};
