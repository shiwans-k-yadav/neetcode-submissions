class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        //Hasmap wala solution (optimised)
        unordered_map<int,int> mp;
        for(int i=0;i<nums.size();i++){
            int remaining = target-nums[i];
            if(mp.find(remaining)!=mp.end()){
                return {mp[remaining],i};
            }
            else{
                mp[nums[i]]=i;
            }
        }
        return {};
    }
};
