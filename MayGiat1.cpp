#include<bits/stdc++.h>
using namespace std;
class Hang{
	private:
	 string ma,ten;
	 int soluong;
	 float dongia;
	 public:
	 void Nhap(){
	 	cin.ignore(numeric_limits<streamsize>::max(),'\n');
		 cout<<"Nhap ma hang:";
		 getline(cin,ma);
		 cout<<"Nhap ten hang:";
		 getline(cin,ten);
		 cout<<"Nhap so luong:";
		 cin>>soluong;
		 cout<<"Nhap don gia:";
		 cin>>dongia; 
	 } 
	 void Xuat(){
	 	cout<<left<<setw(15)<<ma<<setw(15)<<ten<<setw(15)<<soluong<<setw(15)<<dongia; 
	 } 
	 string getMa(){
	 	return ma; 
	 } 
	 string getTen(){
	 	return ten; 
	 } 
	 float getDonGia(){
	 	return dongia; 
	 } 
}; 
class MayGiat:public Hang{
	private:
	 float socan;
	 public:
	 void Nhap(){
	 	Hang::Nhap();
		 cout<<"Nhap so can:";
		 cin>>socan; 
	 }
	 void Xuat(){
	 	Hang::Xuat();
		 cout<<left<<setw(15)<<socan<<endl; 
	 }
	 float getCan(){
	 	return socan; 
	 } 
};
int main(){
	int n;
	cout<<"Nhap n may giat:";
	cin>>n; 
	MayGiat*a=new MayGiat[n];
	 for(int i=0;i<n;i++){
	 	a[i].Nhap(); 
	 }
	 string x;
	 cout<<"Nhap ma hang hoac ten hang:";
	 cin.ignore();
	 getline(cin,x);
	 bool tim=false;
	 cout<<endl<<"===THONG TIN DON HANG VUA NHAP===\n"; 
	 for(int i=0;i<n;i++){
	 	if(a[i].getMa()==x||a[i].getTen()==x){
	 		a[i].Xuat();
	 		tim=true; 
		 } 
	 }
	 if(!tim) cout<<"Khong co!";
	 float min=999; 
	 for(int i=0;i<n;i++){
	 	if(a[i].getCan()>6){
	 		if(a[i].getDonGia()<min){
	 			min=a[i].getDonGia(); 
			 }
		 } 
	 }
	 cout<<endl<<"==MAY GIAT TREN 6KG RE NHAT====\n"; 
	 if(min==999) cout<<"Khong co may giat tren 6kg";
	 for(int i=0;i<n;i++){
	 	if(a[i].getDonGia()==min){
	 		a[i].Xuat();
		 } 
	 }
	 delete[]a;
	 return 0;
	  
} 
