class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int n1=nums.size();
        vector<int> arr(n1,0);
        int p=0,n=1;
        for(int i=0;i<n1;i++){
            if(nums[i]<0){
                arr[n]=nums[i];
                n+=2;
            }
            else{
                arr[p]=nums[i];
                p+=2;
            }
        }
        return arr;
        
    }
};