class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        sort(strs.begin(),strs.end());
        int size = strs[0].size();
        int n = strs.size();
        string res = "";
        for(int i=0;i<size;i++){
            if(strs[0][i]!=strs[n-1][i]){
                break;
            }
            res+=strs[0][i];
        }
        return res;
    }
};