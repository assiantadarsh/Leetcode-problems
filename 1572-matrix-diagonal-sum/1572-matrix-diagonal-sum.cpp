class Solution {
public:
    int diagonalSum(vector<vector<int>>& mat) {
        
        int n = mat.size() - 1;

        int sum = 0;

        for(int i = 0; i <= n; i++){
            for(int j = 0; j <= n; j++){

                if(i == j && mat[i][j] >= 0){
                    sum += mat[i][j];
                    mat[i][j] = -1 * mat[i][j];
                }

                else if(i + j == n && mat[i][j] >= 0){
                    sum += mat[i][j];
                    mat[i][j] = -1 * mat[i][j];
                }

            }
        }

        return sum;
    }
};