class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        //the optimized solution

        int n = s1.size();
        int m = s2.size();
        if(n>m) return false;
        vector<char> freq1(26,0);
        vector<char> freq2(26,0);

        for(int i=0;i<n;i++){
            freq1[s1[i]-'a']++;
            freq2[s2[i]-'a']++;
        }
        if(freq1==freq2) return true;

        for(int right=n;right<m;right++){
            freq2[s2[right-n]-'a']--;
            freq2[s2[right]-'a']++;

            if(freq1==freq2){
                return true;
            }
        }

        return false;


    }
};
