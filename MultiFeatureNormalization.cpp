#include <iostream>
#include <Eigen/Dense>
#include <cmath>

using namespace std;
using namespace Eigen;

int main(){
	int N = 4;
	int features = 3;
	MatrixXf X(N,features);
	X.col(0)<<150,160,170,180;
	X.col(1)<<50,60,65,80;
	X.col(2)<<25,30,35,40;
	cout<<"Data\n"<<X<<endl;
	
	//Standarddisation
	float X_mean[features];
	float S;
	for(int i = 0; i< features ; i++){
		X_mean[i]=X.col(i).mean();
	}
	MatrixXf Standard(N, features);
	for(int i = 0;i<features;i++){
		float temp1 = 0;
        float temp2 = N - 1;
		for(int j = 0; j< N;j++){
			float temp3 = (X.col(i)(j) - X_mean[i])*(X.col(i)(j) - X_mean[i]);
			
			temp1 = temp1 + temp3;
		}
        S = sqrt(temp1/temp2);
		Standard.col(i) = (X.col(i).array() - X_mean[i])/S;
	}
	cout<<"Data Standardisation \n"<< Standard <<endl;
	//Min Max 
	MatrixXf MinMax(N,features);
	float X_min[features]; 
	float X_max[features]; 
	for(int i = 0;i<features;i++){
		X_min[i]=X.col(i).minCoeff();
		X_max[i]=X.col(i).maxCoeff();
		MinMax.col(i) = (X.col(i).array() - X_min[i])/(X_max[i]-X_min[i]);
	}
	
	cout<<"Min Max of Data \n"<<MinMax<<endl;
	//Mean Normalisation
	MatrixXf MeanNormal(N,features);
	for(int i=0;i<features;i++){ 
		MeanNormal.col(i)= (X.col(i).array() - X_mean[i])/(X_max[i]-X_min[i]);
	}
	cout<<"Mean Normalisation of Data \n"<<MeanNormal<<endl;
	return 0;
}
