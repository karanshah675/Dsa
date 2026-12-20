class Solution {
public:
    int diagonalSum(vector<vector<int>>& mat) {
        int sum = 0;
        int n = mat.size();
        for (int i = 0; i < mat.size(); i++) {
            for (int j = 0; j < mat.size(); j++) {
                if (i == j) {
                    sum += mat[i][j];
                } else if (j == (n - i - 1)) {
                    sum += mat[i][j];
                }
            }
        }
        return sum;
    }
};

//optimal
//[0][0] i=0,i=0
//[0][2] i=0, n-i-1(3-0-1)=2
//[1][1] i=1,i=1
//[2][2] i=2,i=2 
//[2][0] i=2,n-i-1(3-2-1)=0
//O(n)
class Solution {
public:
    int diagonalSum(vector<vector<int>>& mat) {
        int sum = 0;
        int n = mat.size();
        for (int i = 0; i < mat.size(); i++) {
             sum+=mat[i][i];
             if(i!=n-i-1){
                sum+=mat[i][n-i-1];
             }
        }
        return sum;
    }
};
