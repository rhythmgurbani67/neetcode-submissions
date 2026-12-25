class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int i,j;
        for(i=0;i<9;i++)
        {
            unordered_map<char,int> mp;
            for(j=0;j<9;j++)
            {
                mp[board[i][j]]++;
                if(board[i][j]!='.' && mp[board[i][j]]>1)
                {
                    return false;
                }
            }
        }
        
        for(j=0;j<9;j++)
        {
            unordered_map<char,int> mp;
            for(i=0;i<9;i++)
            {
                mp[board[i][j]]++;
                if(board[i][j]!='.' && mp[board[i][j]]>1)
                {
                    return false;
                }
            }
        }
        unordered_map<char,int> mp1,mp2,mp3,mp4,mp5,mp6,mp7,mp8,mp9;
        for(j=0;j<9;j++)
        {
            
            for(i=0;i<9;i++)
            {
                if(i/3==0 && j/3==0)
                {
                    mp1[board[i][j]]++;
                    if(board[i][j]!='.' && mp1[board[i][j]]>1)
                    {
                        return false;
                    }
                }
                if(i/3==0 && j/3==1)
                {
                    mp2[board[i][j]]++;
                    if(board[i][j]!='.'&& mp2[board[i][j]]>1)
                    {
                        return false;
                    }
                }
                if(i/3==0 && j/3==2)
                {
                    mp3[board[i][j]]++;
                    if(board[i][j]!='.' && mp3[board[i][j]]>1)
                    {
                        return false;
                    }
                }
                if(i/3==1 && j/3==0)
                {
                    mp4[board[i][j]]++;
                    if(board[i][j]!='.' && mp4[board[i][j]]>1)
                    {
                        return false;
                    }
                }
                if(i/3==1 && j/3==1)
                {
                    mp5[board[i][j]]++;
                    if(board[i][j]!='.' && mp5[board[i][j]]>1)
                    {
                        return false;
                    }
                }
                if(i/3==1 && j/3==2)
                {
                    mp6[board[i][j]]++;
                    if(board[i][j]!='.' && mp6[board[i][j]]>1)
                    {
                        return false;
                    }
                }
                if(i/3==2 && j/3==0)
                {
                    mp7[board[i][j]]++;
                    if(board[i][j]!='.' && mp7[board[i][j]]>1)
                    {
                        return false;
                    }
                }
                
                if(i/3==2 && j/3==1)
                {
                    mp8[board[i][j]]++;
                    if(board[i][j]!='.' && mp8[board[i][j]]>1)
                    {
                        return false;
                    }
                }
                if(i/3==2 && j/3==2)
                {
                    mp9[board[i][j]]++;
                    if(board[i][j]!='.' && mp9[board[i][j]]>1)
                    {
                        return false;
                    }
                }
            }
        }
        return true;
        
    }
};
