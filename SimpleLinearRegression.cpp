#include <iostream>
#include <Eigen/Dense>

using namespace std;
using namespace Eigen;

int main() {
    MatrixXd X(5, 2);
    X << 1, 1,
         1, 2,
         1, 3,
         1, 4,
         1, 5;
         
    VectorXd y(5);
    y << 2, 4, 5, 4, 5;
    
    VectorXd weights = (X.transpose() * X).inverse() * X.transpose() * y;
    cout << "--- 2.1 Simple Linear Regression ---\n";
    cout << "Intercept (w0): " << weights(0) << "\n";
    cout << "Slope (w1): " << weights(1) << "\n\n";
    cout << "Model: y = " << weights(0) << " + " << weights(1) << " * x\n";

    return 0;
}
