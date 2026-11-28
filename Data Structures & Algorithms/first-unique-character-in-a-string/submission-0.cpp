class Solution {
public:
    int firstUniqChar(string s) {
        unordered_map<char,int> chars;
        for(auto c : s) ++chars[c];

        for(int i = 0; i < s.size(); ++i){
            if(chars[s[i]] < 2) return i;
        }

        return -1;
    }
};