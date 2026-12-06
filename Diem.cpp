#include<bits/stdc++.h>
using namespace std;
class Diem{
	private:
	int hd;
	int td;
	public:
	friend istream&operator>>(istream&is,Diem&d){
		cout<<"Nhap hoanh do:";
		cin>>d.hd;
		cout<<"Nhap tung do:";
		cin>>d.td; 
		return is; 
	}
	friend ostream&operator<<(ostream&os,Diem d){
		cout<<"("<<d.td<<","<<d.hd<<")"; 
	}
	float KhoangCach(){
		return sqrt(td*td+hd*hd); 
	} 
};
int main(){
	int n;
	cout<<"Nhap n diem:";
	cin>>n;
	Diem*a=new Diem[n];
	for(int i=0;i<n;i++){
		cin>>a[i]; 
	}
	for(int i=0;i<n;i++){
		cout<<a[i]; 
	}
	float max=a[0].KhoangCach();
	int vt=0; 
	for(int i=1;i<n;i++){
		if(a[i].KhoangCach()>max){
			max=a[i].KhoangCach();
			vt=i; 
		} 
	}
	float tong=0;
	for(int i=0;i<n;i++){
		tong+=a[i].KhoangCach(); 
	} 
	cout<<endl<<"Tong khoang cach:"<<tong; 
	cout<<endl<<"Diem co khoang cach lon naht den goc toa do la:"<<a[vt];
	delete []a;
	return 0; 
} 
