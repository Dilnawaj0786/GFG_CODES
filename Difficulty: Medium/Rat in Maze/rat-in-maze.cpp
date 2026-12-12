class Solution {
  public:
    void getanswer(int row,int col, int& m, int& n,vector<vector<int>>& maze,vector<string>& ans, string s,vector<vector<bool>>& arr){
        if(row == m-1 && col == n-1){
            ans.push_back(s);
            return;
        }
        if(row == m || col == n) return;
        if(row < 0 || col < 0) return;
        if(maze[row][col] == 0) return;
        if(arr[row][col] == true) return;
        arr[row][col] = true;
        getanswer(row+1,col,m,n,maze,ans,s+"D",arr);
        getanswer(row,col-1,m,n,maze,ans,s+"L",arr);
        getanswer(row,col+1,m,n,maze,ans,s+"R",arr);
        getanswer(row-1,col,m,n,maze,ans,s+"U",arr);
        arr[row][col] = false;
    }
    vector<string> ratInMaze(vector<vector<int>>& maze) {
        // code here
        vector<string> ans;
        int m = maze.size();
        int n = maze[0].size();
        vector<vector<bool>> arr(m,vector<bool>(n,false));
        getanswer(0,0,m,n,maze,ans,"",arr);
        return ans;
    }
};