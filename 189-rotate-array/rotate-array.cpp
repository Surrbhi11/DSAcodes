class Solution {
public:
    void rotate(vector<int>& nums, int k) {


        int a = nums.size();


        k = k % a;

        vector<int> arr(a);

        int i = 0;
        int n = a - k;

        for(i = 0; i < k; i++)
        {
            arr[i] = nums[n];
            n++;
        }

        for(int j = 0; j < a-k; j++)
        {
            arr[i] = nums[j];
            i++;
        }

        nums = arr;
    }
};
    