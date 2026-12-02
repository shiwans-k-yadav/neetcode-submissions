class Solution {
public:
    int characterReplacement(string s, int k) {
            // replacements = window_size - max_frequecy

            unordered_map<char,int> mp;
            int left=0;
            int max_freq=0;
            int ans=0;

            for(int right=0;right<s.size();right++){
                mp[s[right]]++;
                max_freq = max(max_freq,mp[s[right]]);
                while(((right-left+1)-max_freq) > k){
                    mp[s[left]]--;
                    left++;
                }
                ans=max(ans,right-left+1);

            }
            return ans;
    }
};
