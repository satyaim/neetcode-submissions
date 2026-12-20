class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        for(auto c: s)
        {
            if(c == '(' or c== '[' or c== '{')
                st.push(c);
            else
            {
                if(st.empty())
                    return false;
                    
                char ctop = st.top();
                if( (c == ')' && ctop == '(') ||
                    (c == ']' && ctop == '[') || 
                    (c == '}' && ctop == '{') )
                    st.pop();
                else 
                    return false;
            }
        }
        if(st.empty())
            return true;
        return false;
    }
};
