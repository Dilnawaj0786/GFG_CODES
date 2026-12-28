class Solution {
  public:
  bool isvalid(int row, int col,vector<vector<int>>& chess,int& n){
      int i=row-1;
      int j=col-1;
      // upward
      while(i>=0){
          if(chess[i][col] != 0) return false;
          i--;
      }
      i = row-1;
      j= col-1;
      while(i>=0 && j>=0){
          if(chess[i][j] != 0) return false;
          i--;
          j--;
      }
      i=row-1;
      j=col+1;
      while(i>=0 && j<n){
          if(chess[i][j] != 0) return false;
          i--;
          j++;
      }
      return true;
      
  }
  void solve(int row,vector<vector<vector<int>>>& ans,vector<vector<int>>& chess,int& n){
        if(row == n){
            ans.push_back(chess);
            return;
        }
        for(int j=0;j<n;j++){
          if(isvalid(row,j,chess,n)){
            chess[row][j] = j+1;
            solve(row+1,ans,chess,n);
            chess[row][j] = 0;
        }
      }
  }
    vector<vector<int>> nQueen(int n) {
        // code here
        vector<vector<int>> chess(n,vector<int>(n,0));
        vector<vector<vector<int>>> ans;
        solve(0,ans,chess,n);
        vector<vector<int>> sol;
        for(int i=0;i<ans.size();i++){
            vector<int> temp;
            for(int j=0;j<ans[i].size();j++){
                for(int k=0;k<ans[i][j].size();k++){
                    if(ans[i][j][k] != 0) temp.push_back(ans[i][j][k]);
                }
            }
            sol.push_back(temp);
        }
        return sol;
        
        
    }
};