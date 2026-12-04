class Solution {
  public:
    int mostFreqEle(vector<int>& arr) {
        // code here
        unordered_map<int,int> map; // map of ele,freq
        for(int ele : arr){
            map[ele]++;
        }
        int maxfreq = -1;
        for(int ele : arr){
            if(map[ele] > maxfreq) maxfreq = map[ele];
        }
        int ans = INT_MIN;
        for(int ele : arr){
            if(map[ele] == maxfreq) ans = max(ans,ele);
        }
        return ans;
    }
};