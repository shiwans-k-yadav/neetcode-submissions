class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        vector<int> s;
        for(int i=0;i<nums1.size();i++){
            s.push_back(nums1[i]);
        }
        for(int i=0;i<nums2.size();i++){
            s.push_back(nums2[i]);
        }

        sort(s.begin(),s.end());
        double ans=0;
        if(s.size()%2==0){
            int idx1 = s.size()/2;
            int idx2=idx1-1;
            ans = double(s[idx1]+s[idx2])/2;
        }

        else{
            ans = s[s.size()/2];
        }

        return ans;
    }
};