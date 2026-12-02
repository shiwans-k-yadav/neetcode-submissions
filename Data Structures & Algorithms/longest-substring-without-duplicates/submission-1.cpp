class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        int n = s.size();

        unordered_map<char, int> mp;

        int left = 0;
        int maxi = 0;

        for (int right = 0; right < n; right++) {

            // Add current character
            mp[s[right]]++;

            // Remove characters until duplicate disappears
            while (mp[s[right]] > 1) {
                mp[s[left]]--;
                left++;
            }

            // Calculate current window length
            int length = right - left + 1;

            // Update maximum length
            maxi = max(maxi, length);
        }

        return maxi;
    }
};