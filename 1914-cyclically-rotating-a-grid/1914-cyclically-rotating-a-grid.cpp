
class Solution {
public:
    vector<vector<int>> rotateGrid(vector<vector<int>>& a, int k) {
        int m = a.size(), n = a[0].size();
        int top = 0, bottom = m - 1;
        int left = 0, right = n - 1;
        while (top < bottom && left < right) {
            vector<int> v;
            for (int j = left; j <= right; j++)
                v.push_back(a[top][j]);
            for (int i = top + 1; i <= bottom; i++)
                v.push_back(a[i][right]);
            for (int j = right - 1; j >= left; j--)
                v.push_back(a[bottom][j]);
            for (int i = bottom - 1; i > top; i--)
                v.push_back(a[i][left]);
            int sz = v.size();
            int r = k % sz;
            rotate(v.begin(), v.begin() + r, v.end());
            int p = 0;
            for (int j = left; j <= right; j++)
                a[top][j] = v[p++];
            for (int i = top + 1; i <= bottom; i++)
                a[i][right] = v[p++];
            for (int j = right - 1; j >= left; j--)
                a[bottom][j] = v[p++];
            for (int i = bottom - 1; i > top; i--)
                a[i][left] = v[p++];
            top++;
            bottom--;
            left++;
            right--;
        }

        return a;
    }
};
