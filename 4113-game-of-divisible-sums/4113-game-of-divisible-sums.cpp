class Solution {
public:
    unordered_map<long long,long long> dp;
    long long solve(int i,vector<int> &nums){
        if ( i >= nums.size()) return 0;
        if ( dp.find(i) != dp.end() ) return dp[i];
        long long take1 = nums[i];

        if ( nums[i] % 3 == 0){
            take1 -= solve(i+1,nums);
        }
        else{
            take1 += solve(i+1,nums);
        }
        long long take2 = LLONG_MIN;
        if ( i+1 < nums.size()){
            take2 = nums[i] + nums[i+1];
                if ( (nums[i]+nums[i+1]) % 3 == 0){
                take2 -= solve(i+2,nums);
            }
            else{
                take2 += solve(i+2,nums);
            }
        }

        return dp[i] = max(take1,take2);
    }
    long long maxDifference(vector<int>& nums) {
        return solve(0,nums);
    }
};