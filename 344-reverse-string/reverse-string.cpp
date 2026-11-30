class Solution {
public:
    void reverseString(std::vector<char>& s) {
        // Intuition: swap the ends, move both pointers inward
        int l = 0;
        int r = s.size() - 1;
        while (l < r) {
            char temp = s[l];
            s[l] = s[r];
            s[r] = temp;
            l++;
            r--;
        }
    }
};