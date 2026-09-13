class Solution {
public:
    int maxProduct(vector<int>& arr) {
        int minProduct = arr[0];
        int maxProduct = arr[0];
        int ans = arr[0];
        for (int i = 1; i < arr.size(); i++) {
            int x = arr[i];
            int newMinProduct = min({x, x * minProduct, x * maxProduct});
            int newMaxProduct = max({x, x * minProduct, x * maxProduct});
            minProduct = newMinProduct;
            maxProduct = newMaxProduct;
            ans = max(ans, maxProduct);
        }
        return ans;
    }
};