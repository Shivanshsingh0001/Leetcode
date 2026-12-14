class Solution {
public:
    bool check(vector<int>& nums) {
        int n=nums.size();
        int drop=0;
        for(int i=1;i<nums.size();i++){
            if(nums[i]<nums[i-1]){
                drop++;
            }
        }
        if(nums[n-1]>nums[0]){drop++;}
        if(drop>1){return false;}
        return true;
    }
};
