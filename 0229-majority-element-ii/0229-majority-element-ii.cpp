class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n=nums.size();
        int s=n/3;
        vector<int> temp;
        for(int i=0;i<n;i++){
            if(find(temp.begin(),temp.end(),nums[i])!=temp.end()){
                continue;
            }
            int cnt=0;
            for(int j=i;j<n;j++){
                if(nums[i]==nums[j])cnt++;
            }
            if(cnt>s)temp.push_back(nums[i]);
        }
        return temp;
    }
};