#include<bits/stdc++.h>
using namespace std;
class MatHang{
	private:
	string ma,ten,nsx;
	int soluong;
	float dongia;
	public:
	MatHang(){
		ma=ten=nsx=" ";
		dongia=0;
		soluong=0; 
	} 
	void Nhap(){
		cin.ignore(numeric_limits<streamsize>::max(),'\n');
		cout<<"Nhap ma hang:";
		getline(cin,ma);
		cout<<"Nhap ten hang:";
		getline(cin,ten);
		cout<<"Nhap nha san xuat:";
		getline(cin,nsx);
		cout<<"Nhap so luong:";
		cin>>soluong;
		cout<<"Nhap don gia:";
		cin>>dongia; 
	} 
	void Xuat(){
		cout<<left<<setw(15)<<ma<<setw(15)<<ten<<setw(15)<<nsx<<setw(15)<<soluong<<setw(15)<<dongia; 
	}
	 float getDonGia() const{
	 return dongia; 
	 }
	 int getSoLuong() const{
	 return soluong; 
  }
};
class MayTinh:public MatHang{
	private:
	 string CPU;
	 string hedieuhanh; 
	 public:
	 void Nhap(){
	 	MatHang::Nhap();
	 	cin.ignore(numeric_limits<streamsize>::max(),'\n'); 
		 cout<<"Nhap he dieu hanh:";
		 getline(cin,hedieuhanh);
		 cout<<"Nhap CPU:";
		 getline(cin,CPU); 
	 } 
	 void Xuat(){
	 	MatHang::Xuat();
		 cout<<left<<setw(15)<<hedieuhanh<<setw(15)<<CPU<<endl; 
	 }
	 string getHDH() const{
	 return hedieuhanh;
	 } 
	 
}; 
int main(){
	int n;
	cout<<"Nhap n may tinh:";
	cin>>n;
	 MayTinh*a=new MayTinh[n];
	 for(int i=0;i<n;i++){
	 	a[i].Nhap(); 
	 }
	 cout<<endl<<"===THONG TIN CAC MAY TINH====\n";
	 for(int i=0;i<n;i++){
	 	a[i].Xuat();
	 }
	 float max=-1; 
	 int vt=-1; 
	for(int i=0;i<n;i++){
		if(a[i].getHDH()=="Windows"){
			if(a[i].getDonGia()>max) 
		max=a[i].getDonGia(); 
			vt=i; 
		}
		}
		cout<<endl<<"DANH SACH MAY TINH CO HE DIEU HANH WINDOWS CO DON GIA CAO NHAT====\n";
		if(max==-1){
			cout<<"Khong tim thay!"; 
		}
		else
		a[vt].Xuat(); 
		bool tim=false; 
		for(int i=0;i<n;i++){
			if(a[i].getSoLuong()==0){
				a[i].Xuat();
				tim=true; 
			}
		}
			if(!tim){
				cout<<"Khong co mat hang nao co so luong bang 0"; 
			}  
			delete []a; 
			return 0; 
} 
