class Solution {
public:
    bool isSubsequence(string s, string t) {
        int child = 0;
        int parent = 0;

        while(child < s.size() && parent < t.size()) {
            if(s[child] == t[parent]) {
                child++;
            }
            parent++;
        }
        if(child == s.size()) {
            return true;
        }
        else {
            return false;
        }
    }
};