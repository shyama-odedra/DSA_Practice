class Solution {
public:
    int countTriplets(vector<int>& arr) {
        int n = arr.size();
        vector<int> prefix(n+1, 0);

        for (int i=0; i<n; ++i) {
            prefix[i+1] = prefix[i]^arr[i];
        }

        int c=0;
        for (int i=0; i<n; ++i) {
            for (int k=i+1; k<n; ++k) {
                if ((prefix[k+1] ^ prefix[i])==0) {
                    c += (k - i);
                }
            }
        }

        return c;
    }
};