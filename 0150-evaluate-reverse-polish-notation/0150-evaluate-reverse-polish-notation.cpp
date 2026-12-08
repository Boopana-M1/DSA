class Solution {
public:
    int perform(int f,int s,string op)
    {
       
        if(op=="+")return f+s;
        if(op=="/")return f/s;
        if(op=="*")return f*s;
        if(op=="-")return f-s;
        return 0;
    }
    int evalRPN(vector<string>& tokens) {
        stack<int>st;
        for(string s:tokens)
        {
            if(s != "+" && s != "-" && s != "*" && s != "/") {
                st.push(stoi(s));
            }
            else{
                
                    int second = st.top();
                    st.pop();
                    int first = st.top();
                    st.pop();
                    int ans = perform(first,second,s);
                    st.push(ans);
            }
        }
        return st.top();
    }
};
