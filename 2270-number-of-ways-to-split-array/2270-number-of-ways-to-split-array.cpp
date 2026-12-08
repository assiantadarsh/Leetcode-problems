class Solution {
public:
    int waysToSplitArray(vector<int>& nums) {
        
        long long right_sum = 0;

        for(int i : nums){
            right_sum += i;
        }

        int n = nums.size();

        long long left_sum = 0;
        int count = 0;

        for(int i = 0; i < n -1; i++){

            left_sum += nums[i];
            right_sum -= nums[i];

            if(left_sum >= right_sum){
                count++;
            }
        }

        return count;
    }
};