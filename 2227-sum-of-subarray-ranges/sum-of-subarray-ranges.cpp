class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        
        int n = nums.size();

        long long ans = 0;
        
        for (int l = 0; l < n; ++l) {
            
            int lo = nums[l] ; // low
            int hi = nums[l] ; // high
            
            for (int r = l + 1; r < n; ++r) {
                lo = min(lo, nums[r]);
                hi = max(hi, nums[r]);
                ans += 1LL * hi - lo;
            }
        }
        
        return ans;
    }
};