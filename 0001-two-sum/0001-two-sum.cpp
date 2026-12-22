class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        unordered_map<int,int> st;

        int n = nums.size();

        for(int i = 0; i<n; i++){

            int val = target - nums[i];

            if(st.find(val) != st.end()){

                return {i, st[val]};
            }

            st[nums[i]] = i;


        }

        return {};
        
    }
};