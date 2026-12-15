class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> mp;
        int n=nums.size();
        int targetelement;
        for(int i=0;i<n;i++){
            targetelement=target-nums[i];
            if(mp.find(targetelement)!=mp.end()){
                return {i,mp[targetelement]};
            }
            else mp.insert({nums[i],i});
        }
        return {};
    }
};