#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int main() {
    vector<double> y = {10, 15, 20, 25, 30};      // Actual values
    vector<double> y_hat = {12, 14, 18, 30, 28};  // Predicted values

    int n = y.size();

    double mse = 0, mae = 0;
    double mean_y = 0;

    // Step 1: Calculate mean of actual values
    for (int i = 0; i < n; i++) {
        mean_y += y[i];
    }
    mean_y /= n;

    double ss_total = 0, ss_res = 0;

    // Step 2: Calculate metrics
    for (int i = 0; i < n; i++) {
        double error = y[i] - y_hat[i];

        mse += error * error;          // Squared error
        mae += abs(error);             // Absolute error

        ss_res += error * error;       // Residual sum of squares
        ss_total += pow(y[i] - mean_y, 2);  // Total sum of squares
    }

    mse /= n;
    mae /= n;

    double r2 = 1 - (ss_res / ss_total);

    // Output
    cout << "Mean Squared Error (MSE): " << mse << endl;
    cout << "Mean Absolute Error (MAE): " << mae << endl;
    cout << "R-squared (R^2): " << r2 << endl;

    return 0;
}