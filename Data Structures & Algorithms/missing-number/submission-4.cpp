class Solution {
public:
    int missingNumber(vector<int>& nums) {
        
        int a = nums.size();


        for(int i {}; i<nums.size(); i++){
            a ^= nums[i] ^ i;
        }

        return a;
    }
};
