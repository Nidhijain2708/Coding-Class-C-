class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        for(auto d:nums){
            mp[d]++;
        }

        int anss=0;
        vector<int> ans;
        while(k--){
            int mx=INT_MIN;
            for(auto d:mp){
                if(mx<d.second){
                    mx=d.second;
                    anss=d.first;
                }
            }
            mp[anss]=-1;
            ans.push_back(anss);
        }
        return ans;
    }
};