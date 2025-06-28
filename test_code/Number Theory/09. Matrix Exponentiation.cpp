// Matrix Exponentiation
// Problem: Calculate A^n efficiently for matrix A and large n
// Time: O(d^3 log n) where d is matrix dimension, Space: O(d^2)

struct Matrix{
    vvl mat;
    int n;
    Matrix(int _n){
        n = _n;
        mat.assign(n, vl(n, 0));
    }
    Matrix operator*(const Matrix& other){
        Matrix result(n);
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                for(int k = 0; k < n; k++){
                    result.mat[i][j] = modAdd(result.mat[i][j], 
                                            modMul(mat[i][k], other.mat[k][j]));
                }
            }
        }
        return result;
    }
};
Matrix matPow(Matrix base, ll exp){
    Matrix result(base.n);
    for(int i = 0; i < base.n; i++) result.mat[i][i] = 1;
    while(exp > 0){
        if(exp & 1) result = result * base;
        base = base * base;
        exp >>= 1;
    }
    return result;
}
