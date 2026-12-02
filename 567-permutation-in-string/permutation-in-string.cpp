class Solution {
public:
    int maxChar=26;
    
    bool check(vector<int>&freq){
        for(int i=0;i<maxChar;i++){
            if(freq[i] !=0) return false;
        }
        return true;
    }

    bool checkInclusion(string s1, string s2) {
        int n=s2.length();
        int m=s1.length();

        vector<int>freq(maxChar,0);

        if(m>n) return false;

        for(int i=0;i<m;i++){
            freq[s2[i]-'a'] +=1;
            freq[s1[i]-'a'] -=1;
        }

        if(check(freq)){
            return true;
        }

        for(int i=m;i<n;i++){
            freq[s2[i]-'a'] +=1;
            freq[s2[i-m]-'a'] -=1;

            if(check(freq)){
                return true;
            }
        }

        return false;
    }
};