class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
            unordered_map<int,int> mp;
        vector<int> ans;
        int k = nums.size()/3;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;
        }

        for(auto it:mp){
            if(it.second>k){
                ans.push_back(it.first);
            }
        }
        return ans;
    }
};