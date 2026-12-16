class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int n1=nums.size();
        vector<int> p;
        vector<int> n;
        for(int i=0;i<n1;i++){
            if(nums[i]<0)n.push_back(nums[i]);
            else p.push_back(nums[i]);
        }
        int j=0,k=0;
        for(int i=0;i<n1;i++){
            if(i%2==0){
                nums[i]=p[j];
                j++;
            }
            else {
                nums[i]=n[k];
                k++;
            }
        }
        return nums;
    }
};