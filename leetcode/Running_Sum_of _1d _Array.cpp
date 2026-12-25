class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        vector<int> res;
        int sum = 0;
        for(int k: nums){
            sum += k;
            res.push_back(sum);
        }
        return res;
    }
};
