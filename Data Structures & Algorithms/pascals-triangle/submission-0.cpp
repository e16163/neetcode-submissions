class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> triangle(0);
        for (int i = 0; i < numRows; i++) {
            triangle.push_back(vector<int>(i + 1));
        }
        triangle[0][0] = 1;
        for (int i = 1; i < numRows; i++) {
            for (int j = 0; j < triangle[i].size(); j++) {
                if (j == 0 || j == triangle[i].size() - 1) {
                    triangle[i][j] = 1;
                }
                else {
                    triangle[i][j] = triangle[i-1][j-1] + triangle[i-1][j];
                }
            }
        }
        return triangle;
    }
};