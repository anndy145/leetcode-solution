class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int size = matrix.size();
        for (int i = 0; i < size; i++) {
            for (int j = i; j < size; j++) {
                swap(matrix[i][j], matrix[j][i]);
            }
        }
        for (int i = 0; i < size; i++) {
            for (int j = 0; j < size / 2; j++) {
                swap(matrix[i][j], matrix[i][size - 1 - j]);
            }
        }
    }
};

/*
vector<vector<int>>& matrix 是 n*n, size 會return n
1.斜對角交換
2.每行前後交換
*/