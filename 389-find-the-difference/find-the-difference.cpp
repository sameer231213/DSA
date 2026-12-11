class Solution {
public:
    char findTheDifference(string s, string t) {
        int sums=0,sumt=0;
        for(int i=0;i<t.size();i++){
            sums+=s[i];
            sumt+=t[i];
        }
        return sumt-sums;
    }
};