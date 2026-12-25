class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int n = nums.size();
        vector<int> pos(n/2);
        vector<int> neg(n/2);
        int j = 0;
        int k = 0;
        for(int i = 0; i<n;i++){
            
            if(nums[i]>=0)
           { pos[j]=nums[i];
           j++;}
            else if(nums[i]<0)
            {neg[k]=nums[i];
            k++;}
        }
        nums[0]=pos[0];
        int a =1;
        int b=0;
        for(int i = 1;i<n; i++){
            if(i%2!=0)
            {nums[i]=neg[b];
            b++;}
            else if(i%2==0)
            {nums[i]=pos[a];
            a++;}
        }
        return nums;
    }
};