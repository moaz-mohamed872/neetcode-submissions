class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        for(string str : tokens){
            if(!(str == "+" || str == "-" || str == "*" || str == "/")){
                st.push(stoi(str));
            }
            else{
                int second = st.top();
                st.pop();
                int first = st.top();
                st.pop();

                if(str == "+"){
                    st.push(first + second);
                }
                else if(str == "-"){
                    st.push(first - second);
                }
                else if(str == "*"){
                    st.push(first * second);
                }
                else{
                    st.push(first / second);
                }
            }
        }
        return st.top();
    }
};
