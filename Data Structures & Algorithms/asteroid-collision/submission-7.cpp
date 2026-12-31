class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> st;
        for(int b: asteroids){
            bool alive=true;
            while(!st.empty() && st.top()>0 && b<0){
                if(st.top()<abs(b)){
                    st.pop();
                }
                else if(st.top()==abs(b)){
                    st.pop();
                    alive=false;
                    break;
                }
                else{
                    alive=false;
                    break;
                }
            }
            if(alive){
                st.push(b);
            }
        }
        vector<int> v;

        while(!st.empty()){
            v.push_back(st.top());
            st.pop();
        }

        reverse(v.begin(), v.end());
        return v;
    }
};