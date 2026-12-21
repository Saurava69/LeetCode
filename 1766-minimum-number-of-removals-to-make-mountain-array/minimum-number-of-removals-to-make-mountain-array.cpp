class Solution {
public:
    int minimumMountainRemovals(vector<int>& nums) {
        int n = nums.size();

        vector<int> left(n), right(n);
        vector<int> tails;

        // 1. LIS ending at each index
        for (int i = 0; i < n; i++) {

            auto it = lower_bound(tails.begin(), tails.end(), nums[i]);

            int pos = it - tails.begin();
            left[i] = pos + 1;

            if (it == tails.end())
                tails.push_back(nums[i]);
            else
                *it = nums[i];
        }

        // 2. LDS starting at each index
        tails.clear();

        for (int i = n - 1; i >= 0; i--) {

            auto it = lower_bound(tails.begin(), tails.end(), nums[i]);

            int pos = it - tails.begin();
            right[i] = pos + 1;

            if (it == tails.end())
                tails.push_back(nums[i]);
            else
                *it = nums[i];
        }

        // 3. Find longest mountain
        int maxMountain = 0;

        for (int i = 0; i < n; i++) {

            if (left[i] > 1 && right[i] > 1) {

                maxMountain = max(maxMountain, left[i] + right[i] - 1);
            }
        }

        return n - maxMountain;
    }
};