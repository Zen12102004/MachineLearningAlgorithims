#include <iostream>
#include <Eigen/Dense>
#include <cmath>

using namespace std;
using namespace Eigen;

int main(){
	int N = 5;
	VectorXf X(N);
	X<<10,20,30,40,50;
	float X_mean = X.mean();
	//Standarddisation
	float S = 0;
	for(int i = 0; i< N;i++){
		float temp1 = (X[i] - X_mean)*(X[i] - X_mean);
		float temp2 = N - 1;
		S = sqrt(temp1/temp2);
	}
	VectorXf Standard = (X.array() - X_mean)/S;
	cout<<"Data Standardisation \n"<< Standard <<endl;
	
	//Min Max 
	float X_min = X.minCoeff();
	float X_max = X.maxCoeff();
	VectorXf MinMax = (X.array() - X_min)/(X_max-X_min);
	cout<<"Min Max of Data \n"<<MinMax<<endl;
	
	//Mean Normalisation
	VectorXf MeanNormal = (X.array() - X_mean)/(X_max-X_min);
	cout<<"Mean Normalisation of Data \n"<<MeanNormal<<endl;
	return 0;
}
