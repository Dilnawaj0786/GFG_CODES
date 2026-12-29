class Solution {
  public:
    string addBinary(string& s1, string& s2) {
        // code here
        
        string ans = "";
        int carry = 0;
        int i=s1.size()-1;
        int j= s2.size()-1;
        while(i>=0 && j>=0){
            int sum = carry + s1[i]-'0' + s2[j]-'0';
            carry = sum / 2;
            ans.push_back(sum%2+'0');
            i--;
            j--;
        }
        while(i>=0){
            int sum = carry + s1[i]-'0';
            carry = sum / 2;
            ans.push_back(sum%2+'0');
            i--;
        }
        while(j>=0){
            int sum = carry + s2[j]-'0';
            carry = sum / 2;
            ans.push_back(sum%2+'0');
            j--;
        }
        if(carry) ans.push_back('1');
        reverse(ans.begin(),ans.end());
        i=0;
        while(i<ans.size() && ans[i] == '0') i++;
        string f = "";
        while(i<ans.size()){
            f.push_back(ans[i]);
            i++;
        }
        return (f.size() > 0) ? f : "0";
    }
};