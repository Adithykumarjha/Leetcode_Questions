class Solution {
public:
    long long removeZeros(long long n) {
        string sol;
        string s=to_string(n);

        for(int i=0;i<s.length();i++){
            if(s[i]!='0') sol += s[i];
        }
        return stol(sol);
    }
};