class Solution {
public:
    vector<int> createTargetArray(vector<int>& nums, vector<int>& index) {
        vector<int> res;
        for(int i=0;i<nums.size();i++){
            int val=index[i];
            res.insert(res.begin()+val,nums[i]);

        }
        return res;
    }
};