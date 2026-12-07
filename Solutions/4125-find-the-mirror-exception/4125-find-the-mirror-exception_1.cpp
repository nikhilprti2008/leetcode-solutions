class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        vector<int> ans;
        for(int i = 0; i<nums.size(); i++){
            int rev = 0;
            int val = nums[i];

            while(val > 0){
                int digit = val % 10;
                rev = rev*10 + digit;
                val = val / 10;
            }
            bool found = false;
            for(int j = 0; j<nums.size(); j++){
                if(nums[j] == rev){
                    found = true;
                    break;
                }
            }
            if(!found){
                return nums[i];
            }
        }
        return -1;
    }
};