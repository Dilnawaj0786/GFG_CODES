class Solution {
  public:
    int kthSmallest(vector<vector<int>> &mat, int k) {
        // code here
        priority_queue<int> maxheap;
        for(int i=0;i<mat.size();i++){
            for(int j=0;j<mat[i].size();j++){
                maxheap.push(mat[i][j]);
                if(maxheap.size() > k) maxheap.pop();
            }
        }
        return maxheap.top();
    }
};
