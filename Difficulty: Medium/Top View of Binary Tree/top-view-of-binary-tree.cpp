/* 
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
}; */

class Solution {
  public:
    vector<int> topView(Node *root) {
        // code here
        unordered_map<int,int> map; // vertical level,ele
        queue<pair<Node*,int>> q;
        q.push({root,0});
        int minidx = INT_MAX;
        int maxidx = INT_MIN;
        while(q.size() > 0){
            pair<Node*,int> p = q.front();
            q.pop();
            minidx = min(minidx,p.second);
            maxidx = max(maxidx,p.second);
            if(map.find(p.second) == map.end()){
                map.insert({p.second,p.first->data});
            }
            if(p.first->left) q.push({p.first->left,p.second-1});
            if(p.first->right) q.push({p.first->right,p.second+1});
        }
        vector<int> ans;
        for(int i=minidx;i<=maxidx;i++){
            if(map.find(i) != map.end()){
                ans.push_back(map[i]);
            }
        }
        return ans;
    }
};