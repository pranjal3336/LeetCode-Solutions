class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size() ;
        int m = t.size() ;

        vector<int>leftfreeindexes(n , 100001) ;
        int j = 0 ;
        for(int i=0 ; i<n ; i++){
            while(j<m && s[i] != t[j]){
                j++ ;
            }

            if(j==m){
                break ;
            }
            leftfreeindexes[i] = j+1 ;
            j++ ;
        }

        vector<int>rightfreeindexes(n , -1) ;
        j = m-1 ;
        for(int i=n-1 ; i>=0 ; i--){
            while(j>=0 && s[i] != t[j]){
                j-- ;
            }

            if(j<0){
                break ;
            }
            rightfreeindexes[i] = j-1 ;
            j-- ;
        }

        for(int i=0 ; i<n ; i++){

            int leftfree = (i-1 >=0)?leftfreeindexes[i-1]:0 ;
            int rightfree = (i+1 <n )?rightfreeindexes[i+1]:m-1 ;

            if(leftfree <= rightfree){
                return true ;
            }
        }
        return false ;



    }
};