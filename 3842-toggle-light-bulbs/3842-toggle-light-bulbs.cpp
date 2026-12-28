class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> res;
        int n=bulbs.size();
        unordered_map<int,bool> condition;
        for(int i=0;i<n;i++){
            condition[bulbs[i]]=!condition[bulbs[i]];
        }
        for(auto it:condition){
            if(it.second==true) res.push_back(it.first);
        }
        sort(res.begin(),res.end());
        return res;
    }
};