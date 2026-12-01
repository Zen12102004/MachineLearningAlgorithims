#include <iostream>
#include <Eigen/Dense>

using namespace std;
using namespace Eigen;

int main(){
    int sample = 10;
    VectorXf actualClass(sample);
    VectorXf predictedClass(sample);
    actualClass<<1,0,1,1,0,1,0,0,1,0;
    predictedClass<<1,0,1,0,0,1,0,1,1,0;
    VectorXf truePositive(sample);
    VectorXf falsePositive(sample);
    VectorXf trueNegative(sample);
    VectorXf falseNegative(sample);

    for(int i =0;i<sample;i++){
        if(actualClass[i] == 1 && predictedClass[i] == 1){
            truePositive[i] = 1;
        }else{
            truePositive[i] = 0;
        }
        if(actualClass[i] == 0 && predictedClass[i] == 1){
            falsePositive[i] = 1;
        }else{
            falsePositive[i] = 0;
        }
        if(actualClass[i] == 0 && predictedClass[i] == 0){
            trueNegative[i] = 1;
        }else{
            trueNegative[i] = 0;
        }
        if(actualClass[i] == 1 && predictedClass[i] == 0){
            falseNegative[i] = 1;
        }else{
            falseNegative[i] = 0;
        }
    }
    MatrixXf ConfusionMatrix(sample,4);
    ConfusionMatrix<<truePositive,falsePositive,trueNegative,falseNegative;
    cout<<"TP|FP|TN|FN"<<endl;
    cout<<ConfusionMatrix<<endl;
    float sumTP = truePositive.sum();
    float sumFP = falsePositive.sum();
    float sumTN = trueNegative.sum();
    float sumFN = falseNegative.sum();
    float Accuracy = (sumTP + sumTN) / sample;
    float Precision = sumTP / (sumTP + sumFP);
    float Recall = sumTP / (sumTP + sumFN);
    float F1Score = 2 * (Precision * Recall) / (Precision + Recall);
    cout<<"Accuracy: "<<Accuracy<<endl;
    cout<<"Precision: "<<Precision<<endl;
    cout<<"Recall: "<<Recall<<endl;
    cout<<"F1 Score: "<<F1Score<<endl;
    return 0;
}