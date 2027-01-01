class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int,int> mp;

        int cumSum = 0;
        int result = 0;
        mp.insert({0,1});

        for(int num:nums){
            cumSum+=num;

            if(mp.find(cumSum-k) != mp.end()){
                result+=mp[cumSum-k];
            }

            mp[cumSum]++;
        }

        return result;
    }
};