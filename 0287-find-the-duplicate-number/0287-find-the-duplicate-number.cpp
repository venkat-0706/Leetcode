class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        unordered_map<int,int> freq;
        freq.reserve(nums.size());
        for(int x : nums){
            if(++freq[x] > 1){
                return x;
            }
        }
        return -1;
    }
};