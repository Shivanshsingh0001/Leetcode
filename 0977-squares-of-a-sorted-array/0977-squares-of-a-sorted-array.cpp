class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n = nums.size();
        vector<int> arr(n, 0);
        int l = 0, r = n - 1;
        
        for (int i = n - 1; i >= 0; i--) {
            if (abs(nums[l]) > abs(nums[r])) { // Fixed parenthesis placement
                arr[i] = nums[l] * nums[l];
                l++;
            }
            else {
                arr[i] = nums[r] * nums[r];
                r--;
            }
        }
        return arr;
    }
};
