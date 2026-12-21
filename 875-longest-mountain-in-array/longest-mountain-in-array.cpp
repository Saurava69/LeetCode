class Solution {
public:
    int longestMountain(vector<int>& arr) {
        int n = arr.size();
        int ans = 0;

        for (int i = 1; i < n - 1; i++) {

            // Find a peak
            if (arr[i] > arr[i - 1] && arr[i] > arr[i + 1]) {

                int left = i;
                int right = i;

                // Expand towards left
                while (left > 0 && arr[left] > arr[left - 1]) {
                    left--;
                }

                // Expand towards right
                while (right < n - 1 && arr[right] > arr[right + 1]) {
                    right++;
                }

                ans = max(ans, right - left + 1);
            }
        }

        return ans;
    }
};