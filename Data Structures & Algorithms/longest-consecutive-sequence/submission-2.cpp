class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s;
        int length=0;
        for(int n:nums){
            s.insert(n);
        }
        for(int n:s){
            //this condition is making this solution o(n) not o(n^2);
            if(s.find(n-1)==s.end()){
                int currentNum=n;
                int count=0;
                while(s.find(currentNum)!=s.end()){
                    count++;
                    currentNum++;
                }

                length=max(count,length);
                count=0;
            }
        }
        return length;
    }
};
