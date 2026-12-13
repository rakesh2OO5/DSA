class Solution {
public:
    string replaceDigits(string s) {
        string result = "";
        for(char c : s){
            if(c >= 'a' && c <= 'z'){
                result+=c;
            }else{
                result+=(result.back()+(c-'0'));
            }
        }
        return result;
    }
};