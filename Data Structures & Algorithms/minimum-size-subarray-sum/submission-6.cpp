class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int res {INT_MAX}, l {}, cur {};

        if(nums.size() == 0) return 0;
        if(nums[0] >= target) return 1;

        for(int r {}; r<nums.size(); ++r){
            cur += nums[r];
            cout<<r<<" "<<cur<<endl;
            while(cur >= target && l<=r){
                if(cur >= target)  res = min(res, r-l+1);
                cur -= nums[l];
                ++l;
                

                cout<<"   "<<l<<" "<<cur<<" "<<res<<endl;
            }

            
        }

        return res == INT_MAX ? 0 : res;
    }
};