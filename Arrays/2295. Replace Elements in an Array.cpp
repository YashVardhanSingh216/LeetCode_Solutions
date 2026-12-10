// 2295. Replace Elements in an Array

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        int m = operations.size();

        unordered_map<int, int> mp;
        unordered_map<int, int> index;

        for (int i = 0; i < n; i++) {
            index[nums[i]] = i;
        }

        for (int i = 0; i < m; i++) {
            mp[operations[i][0]] = operations[i][1];
        }

        for (int i = 0; i < m; i++) {

            int oldVal = operations[i][0];
            int newVal = operations[i][1];

            int idx = index[oldVal];

            nums[idx] = newVal;

            mp.erase(oldVal);
            index.erase(oldVal);

            index[newVal] = idx;
        }

        return nums;
    }
};
