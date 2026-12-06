#include<bits/stdc++.h>
using namespace std;
class PhanSo{
	private:
	int tu;
	int mau;
	public:
	void Nhap(){
		cout<<"Nhap tu so:";
		cin>>tu;
		cout<<"Nhap mau so:";
		cin>>mau; 
	}
	void Xuat(){
		cout<<tu<<"/"<<mau; 
	} 
	void RutGon(){
		int a=abs(tu);
		int b=abs(mau);
		while(b!=0){
			int r=a%b;
			a=b;
			b=r; 
		}
		tu=tu/a;
		mau=mau/a;
		if(mau<0){
			tu=-tu;
			mau=-mau; 
		} 
	} 
	PhanSo operator+(PhanSo A){
		PhanSo B;
		B.tu=tu*A.mau+mau*A.tu;
		B.mau=mau*A.mau;
		B.RutGon(); 
		return B; 
	} 
	PhanSo operator*(PhanSo A){
		PhanSo B;
		B.tu=tu*A.tu;
		B.mau=mau*A.mau;
		B.RutGon() ;
		return B; 
	}
	bool operator==(PhanSo A){
		return tu*A.mau==mau*A.tu; 
	} 
}; 
int main(){
	PhanSo p1,p2,p3; 
	cout<<"Nhap p1:";
	p1.Nhap();
	cout<<"Nhap p2:";
	p2.Nhap(); 
	p3=p1+p2;
	cout<<"Tong p1+p2 la:";
	p3.Xuat();
	if(p1==p2){
		cout<<"Hai phan so bang nhau"; 
	} 
	return 0; 
} 
