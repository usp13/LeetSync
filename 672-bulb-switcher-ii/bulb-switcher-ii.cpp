class Solution {
public:
    int flipLights(int n, int presses) {

        /*  m == 0 → Only 1 configuration.
            n == 1 → Maximum 2 configurations.
            n == 2 → 3 configurations if m == 1, otherwise 4.
            n >= 3:
            m == 1 → 4 configurations.
            m == 2 → 7 configurations.
            m >= 3 → 8 configurations*/

        if( presses == 0 || n == 0 ) return 1 ;

        if( n == 1 ) return 2 ; 

        if( n == 2 ) {

            if( presses == 1 ){
                return 3 ; 
            }
            else {
                return 4 ; 
            }
        }

        if( presses == 1 ){
            return 4 ; 
        }

        if( presses == 2 ){
            return 7 ; 
        }
        else {
            return 8 ; 
        }
        
    }
};