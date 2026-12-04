class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.length();
        int c = n-1;
       for(int i=0;i<n;i++){
        if(s[i]==s[c-i]){
            return i;
        }
       } 
       return -1;
    }
};