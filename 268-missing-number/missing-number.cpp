class Solution {
public:
    int missingNumber(vector<int>& nums) {
       sort(nums.begin(), nums.end());
       int n = nums.size();
       int k;
       if(nums[n-1]!=n)
       return n;
       for(int i = 0 ; i < n ; i++)
       {
        if(nums[i]!=i)
       { k = i;
        break;}
       } 
       return k;
    }
};