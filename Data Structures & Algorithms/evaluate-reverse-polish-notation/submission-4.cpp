class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<string> st;
        for(string x:tokens){
            if(x=="+"){
                int a = stoi(st.top());
                st.pop();
                int b = stoi(st.top());
                st.pop();
                st.push(to_string(b+a));
            }
            else if(x=="-"){
                int a = stoi(st.top());
                st.pop();
                int b = stoi(st.top());
                st.pop();
                st.push(to_string(b-a));
            }
            else if(x=="*"){
                int a = stoi(st.top());
                st.pop();
                int b = stoi(st.top());
                st.pop();
                st.push(to_string(b*a));
            }
            else if(x=="/"){
                int a = stoi(st.top());
                st.pop();
                int b = stoi(st.top());
                st.pop();
                st.push(to_string(b/a));
            }
            else{
                st.push(x);
            }
        }
        return stoi(st.top());
    }
};
