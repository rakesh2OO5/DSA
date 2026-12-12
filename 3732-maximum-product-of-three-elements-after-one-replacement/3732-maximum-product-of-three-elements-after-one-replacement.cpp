class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long first = 0;
        long long second = 0;
        for(int num:nums){
            if(abs(num)>abs(first)){
                second = first;
                first = num;
            }else if(abs(num)>abs(second)){
                second = num;
            }
        }
        if((second < 0 && first < 0) || (second>0 && first>0)){
            return second * first * 100000;
        }else{
            return second * first * (-100000);
        }
    }
};