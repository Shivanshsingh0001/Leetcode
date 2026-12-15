class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n=nums.size();
        int s=n/3;
        vector<int> ls;
        unordered_map<int,int> mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]++;
            if(mp[nums[i]]==s+1){
                ls.push_back(nums[i]);
            }
            //if(ls.size()==s)break;
        }
        return ls;
    }
};