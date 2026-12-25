class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        vector<int> v(n,0);
        stack<int> st;
        int i=0;
        while(i<n){
            if(st.empty()){
                st.push(i);
                i++;
            }
            else if(temperatures[st.top()]<temperatures[i]){
                v[st.top()]= i - st.top();
                st.pop();
            }
            else{
                st.push(i);
                i++;
            }
        }
        return v;
    }
};
