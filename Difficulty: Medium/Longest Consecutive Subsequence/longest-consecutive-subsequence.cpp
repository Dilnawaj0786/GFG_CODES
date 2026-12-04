class Solution {
  public:
    int longestConsecutive(vector<int>& arr) {
        // code here
        unordered_set<int> set;
        int max_ele = INT_MIN;
        int min_ele = INT_MAX;
        for(int ele : arr){
            set.insert(ele);
            max_ele = max(max_ele,ele);
            min_ele = min(min_ele,ele);
        }
        int maxlcs = 0;
        int lcs = 0;
        for(int i=min_ele;i<=max_ele;i++){
            if(set.find(i) != set.end()){
                lcs++;
                set.erase(i);
            } 
            else{
                maxlcs = max(maxlcs,lcs);
                lcs = 0;
            }
        }
        maxlcs = max(maxlcs,lcs);
        return maxlcs;
        
    }
};