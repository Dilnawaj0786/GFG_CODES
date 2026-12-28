class Solution {
  public:
    void solve(string& s,vector<string>& ans,int idx){
        // base case
        if(idx >= s.size()){
            ans.push_back(s);
            return;
        }
        unordered_set<char> seen;
        for(int i=idx;i<s.size();i++){
            if(seen.find(s[i]) != seen.end()) continue;
            seen.insert(s[i]);
           swap(s[i],s[idx]);
           solve(s,ans,idx+1);
           swap(s[i],s[idx]);
        }
    }
    vector<string> findPermutation(string &s) {
        // Code Here
        vector<string> ans;
        int idx = 0;
        solve(s,ans,idx);
        return ans;
        
    }
};