class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        vector<int> updated;
        int n = nums.size();

        for (int st = 0; st < k; st++){
            vector<int> updated = nums;

            for(int i = 0; i<nums.size(); i++){
                if(i > 0 && nums[i] > nums[i - 1]){
                    updated[i]++;
                }
                if(i < n - 1 && nums[i] <= nums[i + 1]){
                    updated[i]--;
                }
            }
            nums = updated;
        }
        return nums;
    }
};