#include<bits/stdc++.h>
using namespace std;
class MonHoc{
	 private:
	 string ma,ten;
	 int sotin;
	 public:
	 void Nhap(){
	 	cin.ignore(numeric_limits<streamsize>::max(),'\n');
		 cout<<"Nhap ma mon hoc:";
		 getline(cin,ma);
		 cout<<"Nhap ten mon hoc:";
		 getline(cin,ten);
		 cout<<"Nhap so tin:";
		 cin>>sotin; 
	 }
	 void Xuat(){
	 	cout<<"Ma mon:"<<ma;
		 cout<<endl<<"Ten hang:"<<ten;
		 cout<<endl<<"So tin:"<<sotin; 
	 } 
	 int getTinChi() const{
	 return sotin;
	 } 
	 string getMa() const{
	 return ma;
	 } 
};	  
class DKHP{
	private:
	string masv,tensv;
	int *a;
	int m; 
	public:
	void Nhap(int sl){
		m=sl; 
		cin.ignore(numeric_limits<streamsize>::max(),'\n'); 
		cout<<"Nhap ma sinh vien:";
		getline(cin,masv);
		cout<<"Nhap ten sinh vien:";
		getline(cin,tensv);
		a=new int[m];
		cout<<"Dang ki mon(0:khong,1:co):\n";
		for(int i=0;i<m;i++){
			do{
				cout<<"Mon thu "<<i+1<<":";
				cin>>a[i]; 
			}while(a[i]!=0&&a[i]!=1); 
		}	 
	}
	int TinhTinChi(MonHoc mh[]){
		int tong=0;
		for(int i=0;i<m;i++){
			if(a[i]==1){
				tong+=mh[i].getTinChi(); 
			} 
		}
		return tong; 
	} 
	bool KiemTra(MonHoc mh[],string ma){
		for(int i=0;i<m;i++){
			if(a[i]==1&&mh[i].getMa()==ma){
				return true; 
			} 
		}
		return false; 
	}
	~DKHP(){
		delete[]a; 
	} 
}; 
int main(){
	int n,m;
	cout<<"Nhap so mon hoc:";
	cin>>m;
	MonHoc*mh=new MonHoc[m];
	for(int i=0;i<m;i++){
		cout<<endl<<"Mon hoc thu "<<i+1<<":"<<endl;
		mh[i].Nhap(); 
	}
	cout<<"\nNhap so sinh vien:";
	cin>>n;
	DKHP*sv=new DKHP[n];
	for(int i=0;i<n;i++){
		cout<<"\nNhap sinh vien thu "<<i+1<<":\n";
		 sv[i].Nhap(m); 
	}
	cout<<"Tong so tin cua sinh vien\n";
	for(int i=0;i<n;i++){
		cout<<"Sinh vien thu "<<i+1<<":"<<sv[i].TinhTinChi(mh); 
	}
	string ma;
	cout<<"\nNhap ma mon hoc can thong ke:";
	cin.ignore(); 
	getline(cin,ma);
	int dem=0;
	for(int i=0;i<n;i++){
		if(sv[i].KiemTra(mh,ma)){
			dem++; 
		} 
	}
	cout<<"So sinh vien da dang ky mon "<<ma<<"la:"<<dem;
	delete[]mh;
	delete[]sv;
	return 0; 
} 
