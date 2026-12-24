class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        
        int count = 0;
        int j = 0;
        for(int i = 0; i < nums.size() ; i++)
        {
            if(nums[i]!=0)
            {nums[j] = nums[i];
            j++;}
            else if(nums[i]==0){
                count++;
            }
        }
        for( j = nums.size() - count; j < nums.size();j++){
            nums[j] = 0;
        }
    }
};