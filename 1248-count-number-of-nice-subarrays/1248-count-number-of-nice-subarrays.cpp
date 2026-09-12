class Solution {
public:
    int numberOfSubarrays(vector<int>& arr, int k) {
        int sum = 0;
        int ans = 0;

        unordered_map<int, int> mp;
        mp[0] = 1;

        for (int i = 0; i < arr.size(); i++) {
            // odd = 1, even = 0
            if (arr[i] % 2 != 0)
                sum++;
            // We need previous prefix sum = sum - k
            if (mp.find(sum - k) != mp.end())
                ans += mp[sum - k];

            mp[sum]++;
        }

        return ans;
    }
};
