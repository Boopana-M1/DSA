class Solution {
public:
    bool fn(int r,int c,string temp,int ind,string word,vector<vector<char>>& board,vector<vector<bool>>&visited)
    {
        if(temp==word)return true;

        char target = word[ind];

        int dr[4] = {0,1,0,-1};
        int dc[4] = {-1,0,1,0};
        
        for(int i=0;i<4;i++)
        {
            int nr = r+dr[i];
            int nc = c+dc[i];
            if(nr>=0 && nr<board.size() && nc>=0 && nc<board[0].size()){
                if(board[nr][nc]==word[ind] && !visited[nr][nc]){
                    visited[nr][nc] = true;
                    bool result = fn(nr,nc,temp+word[ind],ind+1,word,board,visited);
                    if(result==true)return result;
                    visited[nr][nc] = false;
                }
            }
            
        }
        return false;
        
    }
    bool exist(vector<vector<char>>& board, string word) {
        int n = board.size();
        int m = board[0].size();
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(board[i][j]==word[0]){
                    if(word.size()==1)return true;
                    string s = "";
                    vector<vector<bool>>visited(n,vector<bool>(m,false));
                    visited[i][j] = true;
                    if(fn(i,j,s+word[0],1,word,board,visited)==true)return true;
                    visited[i][j] = false;
                }
            }
        }
        return false;
        
    }
};