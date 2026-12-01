#include <iostream>
#include <Eigen/Dense>

using namespace std;
using namespace Eigen;

int main(){
	int length = 4;
	VectorXf X(length);
	VectorXf X2(length);
	VectorXf Y(length);
	MatrixXf Xmat(length,3);
	VectorXf temp(4);
	
	temp<<1,1,1,1;
	X<<1,2,1,2;
	X2<<1,1,2,2;
	Y<<5,7,8,9;
	
	//Vector to Matrix X (Xmat)
	Xmat<<temp,X,X2;
	//Xmat.col(0)=temp;
	//Xmat.col(1)=X;
	//Xmat.col(2)=X2;
	cout<<"X Matrix Transpose"<<endl<<Xmat<<endl;
	//Transfos of X (XmatT)
	MatrixXf XmatT = Xmat.transpose();
	cout<<"X Matrix Transpose"<<endl<<XmatT<<endl;
	//Multiplying XMat and XMatT
	MatrixXf XTX = XmatT * Xmat;
	cout<<"X MAtrix Transpose * X Matrix "<<endl<<XTX<<endl;
	//DEterminat of XtX
	float detXTX = XTX.determinant();
	cout<<"Determinat : "<<detXTX<<endl;
	//inverse MAtrix of XTX and finding B
	MatrixXf inv_XTX = XTX.inverse();
	//cout<<"Inverse \n"<<inv_XTX<<endl;
	MatrixXf invXT = inv_XTX * XmatT;
	VectorXf B = invXT * Y;
	cout<<"B"<<endl<<B<<endl;
	//Calculating Best Fit
	VectorXf bFit = B(0) + (B(1)*X).array() + (B(2)*X2).array();
	cout<<"Best Fit"<<endl;
	cout<<bFit<<endl<<endl;
	cout<<"-----------------"<<endl;
	
	VectorXf res(5);
	res = Y.array() - bFit.array();
	cout<<"Y - Best Fit"<<endl;
	cout<<res<<endl<<endl;
	cout<<"-----------------"<<endl;
	VectorXf MSSE(5);
	MSSE = res.array()*res.array();
	cout<<"MSSE"<<endl;
	cout<<MSSE<<endl<<endl;
	return 0;
}
