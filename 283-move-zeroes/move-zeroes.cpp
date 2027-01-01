class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n= nums.size();
        int x = 0;
        for(int i=0;i<n;i++) {
            if(nums[i]!=0) {
              int temp= nums[x];
              nums[x]= nums[i];
              nums[i]= temp;
              x++;
            }
        }
        
    }
};