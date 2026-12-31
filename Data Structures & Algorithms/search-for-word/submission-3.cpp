class Solution {
private:
    bool visited[5][5];
    bool ans=false;
public:
    void find_word(vector<vector<char>>& board, string word,int idx,int y,int x){
        if(board[y][x]!=word[idx]) return;
        if(idx==word.length()-1){
            ans=true;
            return;
        }
        if(y>0){
            if(!visited[y-1][x]){
                visited[y-1][x]=true;
                find_word(board,word,idx+1,y-1,x);
                visited[y-1][x]=false;
            }
        }
        if(y<board.size()-1){
            if(!visited[y+1][x]){
                visited[y+1][x]=true;
                find_word(board,word,idx+1,y+1,x);
                visited[y+1][x]=false;
            }
        }
        if(x>0){
            if(!visited[y][x-1]){
                visited[y][x-1]=true;
                find_word(board,word,idx+1,y,x-1);
                visited[y][x-1]=false;
            }
        }
        if(x<board[0].size()-1){
            if(!visited[y][x+1]){
                visited[y][x+1]=true;
                find_word(board,word,idx+1,y,x+1);
                visited[y][x+1]=false;
            }
        }

    }
    bool exist(vector<vector<char>>& board, string word) {
        for(int i=0;i<5;i++){
            for(int j=0;j<5;j++) visited[i][j]=false;
        }
        for(int i=0;i<board.size();i++){
            for(int j=0;j<board[0].size();j++){
                if(board[i][j]==word[0]){
                    visited[i][j]=true;
                    find_word(board,word,0,i,j);
                    visited[i][j]=false;
                }
            }
        }
        return ans;
    }
};

//ABCE
//SFES
//ADEE
