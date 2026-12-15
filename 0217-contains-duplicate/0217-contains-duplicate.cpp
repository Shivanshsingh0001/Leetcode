class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,int> mp;
        for(auto n:nums){
            if(mp.find(n)==mp.end()){
                mp[n]++;
            }
            else return true;
        }
        return false;
    }
};