/*
class Node {
   public:
    int data;
    Node *left;
    Node *right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/

class Solution {
  public:
    int getsize(Node* root){
        if(root == NULL) return 0;
        return 1+ getsize(root->left) + getsize(root->right);
    }
    
    bool isCBT(Node* root, int idx, int n){
        if(root == NULL) return true;
        if(idx > n) return false;
        return isCBT(root->left,idx*2,n) and isCBT(root->right,2*idx+1,n);
    }
    
    bool isMaxheap(Node* root){
        if(root == NULL) return true;
        if(root->left != NULL and root->left->data > root->data) return false;
        if(root->right != NULL and root->right->data > root->data) return false;
        return isMaxheap(root->left) and isMaxheap(root->right);
    }
    bool isHeap(Node* root) {
        // code here
        int size = getsize(root);
        return isCBT(root,1,size) and isMaxheap(root);
        
    }
};