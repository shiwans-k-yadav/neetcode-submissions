class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n = nums.size();
        int st=0,en=n-1;
        while(st<=en){
            int mid = st+(en-st)/2;
            if(target==nums[mid]){
                return mid;
            }
            else if(nums[mid]>target){
                en--;
            }
            else{
                st++;
            }
        }
        return -1;
    }
};
