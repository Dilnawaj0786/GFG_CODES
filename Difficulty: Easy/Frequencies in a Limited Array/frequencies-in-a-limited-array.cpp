class Solution {
  public:
    vector<int> frequencyCount(vector<int>& arr) {
        // code here
        unordered_map<int,int> map;
        for(int ele : arr){
            map[ele]++;
        }
        vector<int> ans;
        for(int i=1;i<=arr.size();i++){
            if(map.find(i) != map.end()){
                ans.push_back(map[i]);
            }else ans.push_back(0);
        }
        return ans;
    }
};
