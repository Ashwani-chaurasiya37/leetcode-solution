class Solution {
public:
    vector<vector<int>> flipAndInvertImage(vector<vector<int>>& image) {
        int rn = image[0].size();
        for (vector<int>& r : image) {
            int i = 0, j = r.size() - 1;
            while (i < j) {
                if (r[i] == r[j]) {
                    r[i] ^= 1;
                    r[j] ^= 1;
                }
                i++;
                j--;
            }
            if (i == j) {
                r[i] ^= 1;
            }
        }
        return image;
    }
};