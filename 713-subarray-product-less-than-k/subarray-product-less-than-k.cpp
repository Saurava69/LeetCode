class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        if(k <= 1) return 0;

        int i = 0;
        int ans = 0;
        long long prod = 1;

        for(int j = 0; j < nums.size(); j++) {
            prod *= nums[j];

            while(prod >= k) {
                prod /= nums[i];
                i++;
            }

            ans += (j - i + 1);
        }

        return ans;
    }
};