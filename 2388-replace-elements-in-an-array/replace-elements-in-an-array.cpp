class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;
        for(int idx=0;idx<nums.size();idx++){
            mp.insert({nums[idx],idx});
        }

        for(int i =0; i < operations.size();i++){
            if(mp.find(operations[i][0]) != mp.end()){
                nums[mp.at(operations[i][0])] =operations[i][1];
                mp.insert({operations[i][1],mp.at(operations[i][0])});
                mp.erase(operations[i][0]);
            }
        }
        return nums;
    }
};