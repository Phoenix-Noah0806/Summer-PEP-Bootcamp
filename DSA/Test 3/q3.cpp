#include <iostream>
#include <vector>
#include <string>
using namespace std;
bool dfs(vector<vector<char>> &board, string &word, int i, int j, int index)
{

    if (index == word.length())
        return true;

    if (i < 0 || j < 0 || i >= board.size() || j >= board[0].size())
        return false;

    if (board[i][j] != word[index])
        return false;

    char temp = board[i][j];
    board[i][j] = '#';

    bool found =
        dfs(board, word, i + 1, j, index + 1) ||
        dfs(board, word, i - 1, j, index + 1) ||
        dfs(board, word, i, j + 1, index + 1) ||
        dfs(board, word, i, j - 1, index + 1);
    board[i][j] = temp;

    return found;
}

bool exist(vector<vector<char>> &board, string &word)
{
    int m = board.size();
    int n = board[0].size();

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (dfs(board, word, i, j, 0))
                return true;
        }
    }

    return false;
}
int main()
{
    int m;
    cin >> m;
    int n;
    cin >> n;
    vector<vector<char>> matrix;
    for (int i = 0; i < m; i++)
    {
        vector<char> row;
        for (int j = 0; j < n; j++)
        {
            char x;
            cin >> x;
            row.push_back(toupper(x));
        }
        matrix.push_back(row);
    }
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
    string word;
    cin >> word;

    for(int i=0;i<word.length();i++)
        word[i] = toupper(word[i]);

    if(exist(matrix, word))
        cout << "True";
    else
        cout << "False";
    return 0;
}