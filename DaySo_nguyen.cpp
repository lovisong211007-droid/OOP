#include<bits/stdc++.h>
using namespace std;
class DS_nguyen{
	private:
	int n;
	int*a;
	public:
	DS_nguyen(){
		n=0;
		a=NULL; 
	} 
	friend istream&operator>>(istream&is,DS_nguyen&ds){
		cout<<"Nhap n:";
		is>>ds.n;
		ds.a=new int[ds.n];
		for(int i=0;i<ds.n;i++){
			cout<<"a["<<i<<"]:";
			is>>ds.a[i]; 
		}
		return is; 
	}
	float TBC(){
		int tong=0;
		for(int i=0;i<n;i++){
			tong+=a[i]; 
		}
		return (float)tong/n; 
	}
	int Dem(){
		int dem=0;
		for(int i=0;i<n;i++){
		int k=sqrt(a[i]);
		if(a[i]>=0&&k*k==a[i])
		dem++; 
	}
	return dem; 
}
}; 
int main(){
	DS_nguyen ds;
	cin>>ds;
	cout<<endl<<"Teung binh cong:"<<ds.TBC(); 
	cout<<endl<<"So phan tu la so chinh phuong la:"<<ds.Dem(); 
	return 0; 
} 
