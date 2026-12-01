#include <iostream>
#include <Eigen/Dense>
#include <cmath>
using namespace std;
using namespace Eigen;

int main(){
  int sample = 5;
  int iFeature = 2;
  int K =2;
  MatrixXf X(sample,iFeature+1);
  VectorXf X1(sample);
  VectorXf X2(sample);
  VectorXf Y(sample);
  VectorXf sortY(sample);
  X1<<1,2,3,6,7;
  X2<<2,3,1,5,6;
  Y<<0,0,0,1,1;
  X<<X1,X2,Y;
  cout<<X<<endl;
  //Distance Calculation
  int PX1 = 4;
  int PX2 = 3;
  VectorXf Distance(sample);
  for(int i =0;i<sample;i++){
    float temp1 = PX2 - X2[i];
    temp1 = temp1 * temp1;
    float temp2 = PX1 - X1[i];
    temp2 = temp2 * temp2;
    float temp = temp1 + temp2;
    Distance[i] = sqrt(temp);
  }
  cout<<Distance;
  MatrixXf DwC(sample,2);
  
  //Sort
  for(int i = 0; i<sample;i++){
    for(int j = i+1; j<sample;j++){
      if(Distance[i]>Distance[j]){
        float temp = Distance[i];
        Distance[i]=Distance[j];
        Distance[j]=temp;
        sortY[i] = Y[j]; 
      }
    }
  }
  DwC<<Distance,sortY;
  cout<<endl<<DwC<<endl;
  int predictedClass;
  int CountClass0 = 0;
  int CountClass1 = 0;
  for(int i =0;i<K;i++){
    cout<<sortY[i];
    if(sortY[i] == 0){
    
      CountClass0++;
    }else{
      CountClass1++;
    }
  }
  if(CountClass0 > CountClass1){
    predictedClass = 0;
  }else{
    predictedClass = 1;
  }
  cout<<"Predicted Class is "<<predictedClass<<endl;
  return 0;
  
}