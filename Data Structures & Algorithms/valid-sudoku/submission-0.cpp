class Solution {
public:
    bool isValidList(vector<char>& list)
    {
        unordered_map<char, bool> present;
        for(int i=0; i<list.size(); i++)
        {
            if (present.find(list[i]) != present.end() && list[i] != '.')
                return false;
            present[list[i]] = true;
        }
        return true;
    }

    vector<char> getList(int sti, int stj, vector<vector<char>>& board)
    {
        vector<char> vec(9, 0); char ix = 0;
        for(char i = sti; i<sti+3; i++)
            for(char j=stj; j<stj+3; j++)
                vec[ix++] = board[i][j];

        return vec;
    }

    bool isValidSudoku(vector<vector<char>>& board) {
        bool isValid = true;
        vector<char> col(9, 0);
        for(int i=0; i<9; i++)
        {
            if(isValidList(board[i]) == false)
                return false;
            

            for(int j=0; j<9; j++)
            {
                col[j] = board[j][i];
            }

            if(isValidList(col) == false)
            {
                return false;
            }
        }
        
        for(int i=0; i<3; i++)
            for(int j=0; j<3; j++)
                {
                    vector<char> vals = getList(3*i, 3*j, board);
                    if(isValidList(vals) == false)
                        return false;
                }
        
        return true;
    }
};
