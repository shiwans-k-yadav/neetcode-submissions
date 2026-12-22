class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int n = strs.size();
        int minSize = INT_MAX;
        for(int i=0;i<n;i++){
            if(strs[i].size()<minSize){
                minSize = strs[i].size();
            }
        }
        int j=0;
        string ans="";
        char ch = strs[0][0];
        while(j<minSize){
            for(int i=0;i<n;i++){
                if(ch!=strs[i][j]){
                    return ans;
                }
            }
            j++;
            ans+=ch;
            ch=strs[0][j];
        }
        return ans;
    }
};