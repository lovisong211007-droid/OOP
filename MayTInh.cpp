#include<bits/stdc++.h>
using namespace std;
class MatHang{
	private:
	string ma,ten,nsx;
	int soluong;
	float dongia;
	public:
	MatHang(){
		ma=ten=nsx="";
		soluong=0;
		dongia=0; 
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
		cout<<"Nhap dongia:";
		cin>>dongia; 
	}
	void Xuat(){
		cout<<left<<setw(15)<<ma<<setw(15)<<ten<<setw(15)<<nsx<<setw(15)<<soluong<<setw(15)<<dongia; 
	}
	int getSoLuong(){
		return soluong; 
	}
	float getDonGia(){
		return dongia; 
	} 
};
class MayTinh:public MatHang{
	private:
	string cpu,hdh;
	float trongluong; 
	public:
	void Nhap(){
		MatHang::Nhap(); 
		cin.ignore(); 
	cout<<"Nhap loai cpu:";
	getline(cin,cpu);
	cout<<"Nhap he dieu hanh:";
	getline(cin,hdh);
	cout<<"Nhap trong luong:";
	cin>>trongluong; 
	}
	void Xuat(){
		MatHang::Xuat();
		cout<<left<<setw(15)<<cpu<<setw(15)<<hdh<<setw(15)<<trongluong<<endl; 
	} 
	string getHDH(){
		return hdh; 
	} 
};
int main(){
	int n;
	cout<<"Nhap n may tinh:";
	
	cin>>n;
	MayTinh*a=new MayTinh[n];
	for(int i=0;i<n;i++) {
		cout<<"Nhap may tinh thu "<<i+1<<":\n"; 
		a[i].Nhap(); 
	}
	cout<<endl<<"====DANH SACH MAY TINH=====";
	
	cout<<left<<setw(15)<<"MA hang"<<setw(15)<<"Ten hang"<<setw(15)<<"Nha san xuat"<<setw(15)<<"So luong"<<setw(15)<<"Don gia"<<setw(15)<<"Loai CPU"<<setw(15)<<"He dieu hanh"<<setw(15)<<"trong luong"<<endl;
	for(int i=0;i<n;i++){
		a[i].Xuat(); 
	}
	cout<<endl<<"===DANH SACH MAY TINH DANG HET HANG====\n";
	bool tim=false; 
	for(int i=0;i<n;i++){
		if(a[i].getSoLuong()==0){
			a[i].Xuat();
			tim=true; 
		} 
	}
	if(!tim)
	cout<<"Khong co!"; 
	float max=-1;
	int vt=0;
	for(int i=0;i<n;i++){
		if(a[i].getHDH()=="Windows"){
			if(a[i].getDonGia()>max){
				max=a[i].getDonGia(); 
				vt=i; 
			} 
		} 
	}
	cout<<endl<<"====DANH SACH MAY TINH CO HE DIEU HANH WINDOWS CO DON GIA CAO NHAT===\n"; 
	if(max==-1){
		cout<<"Khong co may tinh he dieu hanh windows!"; 
	}
	else{
		a[vt].Xuat(); 
	}
	return 0; 
	delete[]a; 
} 
