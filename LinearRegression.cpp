#include <iostream>
#include <Eigen/Dense>

using namespace std;
using namespace Eigen;

int main(){

	VectorXf X(5);
	VectorXf Y(5);
	X<<1,2,3,4,5;
	Y<<2,4,5,4,5;
	cout<<"X"<<endl;
	cout<<X<<endl<<endl;
	cout<<"-----------------"<<endl;
	cout<<"Y"<<endl;
    cout<<Y<<endl<<endl;
	cout<<"-----------------"<<endl;
	double X_Mean = X.mean();
	double Y_Mean = Y.mean();
	cout<<"X Mean : "<<X_Mean<<endl<<endl;
	cout<<"Y Mean : "<<Y_Mean<<endl<<endl;
	cout<<"-----------------"<<endl;
	VectorXf Xm(5);
	VectorXf Ym(5);
	Xm = X.array() - X_Mean;
	Ym = Y.array() - Y_Mean;
	cout<<"X-X_Mean"<<endl;
        cout<<Xm<<endl<<endl;
        cout<<"-----------------"<<endl;
        cout<<"Y-Y_Mean"<<endl;
        cout<<Ym<<endl<<endl;
	cout<<"-----------------"<<endl;

	
	//To CAlculate B1,B0
	double temp1 = Xm.dot(Ym);
	double temp2 = Xm.dot(Xm);
	double B1;
	B1 = temp1/temp2;
	cout<<"B1 = "<< B1<<endl;
	double B0;
	B0 = Y_Mean - B1 * X_Mean;
	cout<<"B0 = "<<B0<<endl<<endl;
	cout<<"-----------------"<<endl;
	
	VectorXf bFit(5);
	bFit = B0 + (B1 * X).array();	
	cout<<"Best Fit"<<endl;
	cout<<bFit<<endl<<endl;
	cout<<"-----------------"<<endl;
	
	VectorXf res(5);
	res = Y.array() - bFit.array();
	cout<<"Y - Best Fit"<<endl;
	cout<<res<<endl<<endl;
	cout<<"-----------------"<<endl;
	VectorXf SSE(5);
	SSE = res.array()*res.array();
	cout<<"SSE"<<endl;
	cout<<SSE<<endl<<endl;
	return 0;
}
