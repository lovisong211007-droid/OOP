 #include<bits/stdc++.h >
 using namespace std;
 class DaThuc{
 	private:
	 int n;
	 int*a;
	 public:
	 DaThuc(){
	 	n=0;
		 a=NULL; 
	 } 
	 void Nhap(){
	 	cout<<"Nhap bac da thuc:";
		 cin>>n;
		 a=new int[n+1]; 
	 	for(int i=0;i<=n;i++){
	 		cout<<"Nhap a["<<i<<"]:"; 
	 		cin>>a[i]; 
		 }
	 }
	 void Xuat(){
	 	bool first=true;
		 for(int i=n;i>=0;i--){
		 	if(!first){
		 		if(a[i]>0) cout<<"+";
				 else cout<<"-"; 
			 }
			 if(a[i]<0) cout<<"-"; 
			 cout<<" "<<abs(a[i]);
			 if(i>0) cout<<"x";
			 if(i>1) cout<<"^"<<i<<" "; 
			 first =false; 
		 }
		 if(first) cout<<"0"; 
	 } 
	 float Tinh(float x){
	 	float tong=0;
		 for(int i=0;i<=n;i++){
		 	tong+=a[i]*pow(x,i); 
		 }
		 return tong; 
	 }
	 float DaoHam(float x){
	 	float tong=0;
		 for(int i=0;i<=n;i++){
		 	tong+=i*a[i]*pow(x,i-1); 
		 }
		 return tong; 
	 } 
	 ~DaThuc(){
	 	delete[]a; 
	 } 
 };
 int main(){
 	DaThuc dt;
	 dt.Nhap();
	 float x;
	 cout<<"Nhap so thuc x:";
	 cin>>x;
	 cout<<endl<<"Da thuc vua nhap:";
	 dt.Xuat();
	 cout<<endl<<"Gia tri cua da thuc tai x:"<<dt.Tinh(x);
	 cout<<endl<<"Dao ham cua da thuc tai x:"<<dt.DaoHam(x); 
	 return 0; 
 } 
