class Solution {
public:

    bool traversal(vector<vector<char>>& board,int sr,int er,int sc,int ec){
        set<int> st;
        for(int row=sr;row<er;row++){
            for(int col=sc;col<ec;col++){
                if(board[row][col]=='.') continue;
                if(st.find(board[row][col])!=st.end()){
                    return false;
                }
                st.insert(board[row][col]);
            }
        }
        return true;
    }

    bool isValidSudoku(vector<vector<char>>& board) {
        //Brute force approach

    
        //Step1 : checking rowswise repetition
        for(int row=0;row<9;row++){
            set<int> st;
            for(int col=0;col<9;col++){
                if(board[row][col]=='.') continue;
                if(st.find(board[row][col])!=st.end()){
                    return false;
                }
                st.insert(board[row][col]);
            }
        }

        //Step2: checking columnwise repetition
        for(int col=0;col<9;col++){
            set<int> st;
            for(int row=0;row<9;row++){
                if(board[row][col]=='.') continue;
                if(st.find(board[row][col])!=st.end()){
                    return false;
                }
                st.insert(board[row][col]);
            }
        }



        //step3: checking in per cube of 3x3 repetition
        for(int sr=0;sr<9;sr+=3){
            int er=sr+3;
            for(int sc=0;sc<9;sc+=3){
                int ec=sc+3;
                bool ans = traversal(board,sc,ec,sr,er);
                if(ans==false){
                    return false;
                }
            }
        }

        return true;
    }
};
