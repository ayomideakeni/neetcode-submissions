class Solution {
public:
    string decodeString(string s) {
        
       stack<pair<int,string>> st;
       string current = "";
       int count = 0;

       for(int i = 0; i < s.size(); ++i){
        auto c = s[i];
           if(isdigit(c)) count = count * 10 + (c - '0');
           else if(c == '['){
            st.push({count, current});
            current.clear();
            count = 0;
           }else if(c == ']'){
                string prev = st.top().second;
                int prevCount = st.top().first;
                st.pop();

                for(int i = 0; i < prevCount; ++i){
                    prev += current;
                }
                current = prev;
           }else current += c;
       }

        return current;
    }
};