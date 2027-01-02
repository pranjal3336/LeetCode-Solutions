class Solution {
public:
    int m ; 
    int n ;
    int dr[4] = {-1,1,0,0} ;
    int dc[4] = {0,0,-1,1} ;
    bool find(int i , int j , int idx , string word , vector<vector<char>>& board){
        if(idx == word.length()){
            return true ;
        }

        if(i<0 || i>=m || j<0 || j>=n || board[i][j] == '$' ){
            return false ;
        }

        if(board[i][j] != word[idx]){
            return false ;
        }

        char temp = board[i][j] ;
        board[i][j] = '$' ;

        for(int k=0 ; k<4 ; k++){
            int r = i + dr[k] ;
            int c = j + dc[k] ;

            if(find(r,c,idx+1 , word , board)){
                return true ;
            }
        }
        board[i][j] = temp ;
        return false ;
    }
    bool exist(vector<vector<char>>& board, string word) {
        m = board.size() ;
        n = board[0].size() ;
        for(int i=0 ; i<m ; i++){
            for(int j=0 ; j<n ; j++){
                if((board[i][j] == word[0]) && find(i , j , 0 , word , board)){
                    return true ;
                }
            }
        }

        return false ;
    }
};