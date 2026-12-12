class Solution {
public:
    vector<string> stringMatching(vector<string>& words) {
        set<string> s;
        for(int i=0;i<words.size();i++){
            for(int j=0;j<words.size();j++){
                 if(i==j){
                    continue;
                 }
                 if(words[j].find(words[i])!=string::npos){
                        s.insert(words[i]);
                 }
            }
        }
        vector<string> s1(s.begin(),s.end());
        return s1;
    }
};