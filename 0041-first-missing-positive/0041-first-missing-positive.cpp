class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        
        // int number = 1;

        // sort(nums.begin() , nums.end());

        // for(int i = 0; i < nums.size(); i++){
        //     if(nums[i] == number){
        //         number++;
        //     }
        // }

        // return number;

       int n = nums.size();
       
        unordered_map<int, int> mp;
        
        for (int i = 0; i < n; i++) {
            mp[nums[i]] = 1;
        }
        
        for (int i = 1; i <= n + 1; i++) {
            if (mp.find(i) == mp.end()) {
                return i;
            }
        }
        
        return 1;
    }
};