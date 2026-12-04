class Solution {
public:
    int firstMatchingIndex(string s) {

        int n = s.length() ;

        int mini = INT_MAX ;

        int idx = -1 ;

        for( int i = 0 ; i <= n /2 ; i++){
           
            if(s[i] == s[n-i-1] ) {
           
                return i ; 
           
            }
        
        }
        
        return -1 ; 
    }
};