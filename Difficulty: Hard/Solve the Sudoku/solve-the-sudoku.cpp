class Solution {
  public:
    bool isvalid(int ele, int row, int col, vector<vector<int>> &mat){
        // row checking
        for(int j=0;j<9;j++){
            if(j != col && mat[row][j] == ele) return false;
        }
        // col checking
        for(int i=0;i<9;i++){
            if(i != row && mat[i][col] == ele) return false;
        }
        
        int r = row/3*3;
        int c = col/3*3;
        for(int i=r;i<r+3;i++){
            for(int j=c;j<c+3;j++){
                if(i== row && j == col) continue;
                if(mat[i][j] == ele) return false;
            }
        }
        return true;
    }
    void solve(int i, int j,vector<vector<int>> &mat,vector<vector<int>> &ans){
        if(!ans.empty()) return;
        if(i == mat.size()){
            ans = mat;
            return;
        }
        if(j == 9){
            solve(i+1,0,mat,ans);
            return;
        }
        if(mat[i][j] != 0) {
            solve(i,j+1,mat,ans);
            return;
        }
        if(mat[i][j] == 0){
            for(int k=1;k<=9;k++){
                if(isvalid(k,i,j,mat)){
                    mat[i][j] =k;
                    solve(i,j+1,mat,ans);
                    mat[i][j] = 0;
                }
            }
        } 
        
    }
    void solveSudoku(vector<vector<int>> &mat) {
        // code here
        vector<vector<int>> ans;
        solve(0,0,mat,ans);
        mat = ans;
    }
};