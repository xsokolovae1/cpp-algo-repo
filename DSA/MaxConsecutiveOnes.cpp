class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int count = 0;
        vector<int> strikes;
        for (int n:nums){
            if(n==0){
                strikes.push_back(count);
                count=0;
            }
            else
                count++;
        }
        strikes.push_back(count);
        return *max_element(strikes.begin(), strikes.end());   
    }
};
