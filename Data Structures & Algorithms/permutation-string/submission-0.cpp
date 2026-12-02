class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        unordered_map<char,int> mp1;
        unordered_map<char,int> mp2;

        for(int i=0;i<s1.size();i++){
            mp1[s1[i]]++;
        }
        int n = s1.size();
        int i=0,j=n-1;
        while(j<s2.size()){
            for(int k=i;k<=j;k++){
                mp2[s2[k]]++;
            }
            if(mp1==mp2){
                return true;
            }
            else{
                mp2.clear();
            }
            i++;
            j++;
        }
        return false;
    }
};
