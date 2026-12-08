class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long right_sum = 0;
        long long left_sum = 0;

        for (int num : nums) {
            right_sum += num;
        }

        long long min_diff = LLONG_MAX;
        int index = 0;
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            left_sum += nums[i];
            right_sum -= nums[i];

            long long left_aver = left_sum / (i + 1);
            long long right_aver = 0; 
            
            if (i != n - 1) { 
                right_aver = right_sum / (n - i - 1);
            }

            long long diff = abs(left_aver - right_aver); 

            if (diff < min_diff) {
                min_diff = diff;
                index = i;
            }
        }

        return index;
    }
};
