#include <iostream>
#include <Eigen/Dense>
#include <cmath>

using namespace std;
using namespace Eigen;

// Sigmoid function
float sigmoid(float z) {
    return 1.0 / (1.0 + exp(-z));
}

int main() {

    // Dataset: [bias, x]
    MatrixXf X(5, 2);
    X << 1, 1,
         1, 2,
         1, 3,
         1, 4,
         1, 5;

    // Assume trained parameters (given)
    VectorXf theta(2);
    theta << -4, 1.5;

    cout << "x\tProbability\tPrediction\n";

    for (int i = 0; i < X.rows(); i++) {

        float z = X.row(i).dot(theta);   // linear equation
        float p = sigmoid(z);            // probability

        int prediction = (p >= 0.5) ? 1 : 0;

        cout << X(i,1) << "\t" << p << "\t\t" << prediction << endl;
    }

    return 0;
}