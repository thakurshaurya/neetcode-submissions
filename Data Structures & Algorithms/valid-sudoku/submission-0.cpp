class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_set<char> seen;
        //Row check
        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                if(board[i][j]=='.'){
                    continue;
                }
                else{
                    if(seen.count(board[i][j])){
                        return false;
                    }
                    seen.insert(board[i][j]);
                }
            }
            seen.clear();
        }

        //Column check
        for(int j=0;j<9;j++){
            for(int i=0;i<9;i++){
                if(board[i][j]=='.'){
                    continue;
                }
                else{
                    if(seen.count(board[i][j])){
                        return false;
                    }
                    seen.insert(board[i][j]);
                }
            }
            seen.clear();
        }


        //Square Check 
        for(int boxRow = 0; boxRow<9 ; boxRow+=3){
            for(int boxCol = 0; boxCol<9 ; boxCol+=3){
                //Inside a Square
                for(int r=0;r<3;r++){
                    for(int c=0;c<3;c++){
                        if(board[boxRow+r][boxCol+c]=='.'){
                            continue;
                        }
                        else{
                            if(seen.count(board[boxRow+r][boxCol+c])){
                                return false;
                            }
                            seen.insert(board[boxRow+r][boxCol+c]);
                        }
                    }
                }
                seen.clear();
            }
        }

        return true;
    }
};
