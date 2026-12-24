class Solution {
public:
    bool isSubsequence(string s, string t) {
        int ind1 = 0;
        int ind2 = 0;
        if (s.size() > t.size()) {
            return false;
        }
        int ans = 0;
        while (ind1 < s.size() && ind2 < t.size()) {
            if (s[ind1] == t[ind2]) {
                ind1++;
                ind2++;
                ans++;
            } else {
                ind2++;
            }
        }
        cout<<ind1<<" "<<ind2<<endl;
        return (ans == s.size());
    }
};