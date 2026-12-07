class Solution {
public:
    bool isAnagram(string s, string t) {
        sort(s.begin(),s.end());
        sort(t.begin(),t.end());
        if(string(s) == string(t)){
            return true;
        }
    return false;
    }

};