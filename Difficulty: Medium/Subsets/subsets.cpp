class Solution {
  public:
  void solve(vector<int>& arr,vector<vector<int>>& ans,int idx, int& size,vector<int> A){
      // base case
      if(idx >= size){
          ans.push_back(A);
          return;
      }
      // skipping ele
      solve(arr,ans,idx+1,size,A);
      // picking ele
      A.push_back(arr[idx]);
      solve(arr,ans,idx+1,size,A);
      // backtraking
      A.pop_back();
  }
    vector<vector<int>> subsets(vector<int>& arr) {
        // code here
        int n = arr.size();
        int idx = 0;
        vector<vector<int>> ans;
        vector<int> A;
        solve(arr,ans,idx,n,A);
        return ans;
    }
};