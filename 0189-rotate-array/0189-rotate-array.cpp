class Solution {
public:
    void rotate(vector<int>& nums, int k) {

        int n = nums.size();

        vector<int> ans(n,-1);


        for(int i = 0; i<n; i++){

            int j = (i + k) % n;

            ans[j] = nums[i];


        }

        nums = ans;
        
    }
};