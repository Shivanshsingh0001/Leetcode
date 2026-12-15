class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        int n=nums.size();
        unordered_set<int> mp;
        for(auto n:nums){
            if(mp.find(n)!=mp.end()){
                return true;
            }
            mp.insert(n);
        }
        return false;
    }
};