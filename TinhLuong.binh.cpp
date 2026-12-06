
#include<bits/stdc++.h>
using namespace std;

class NGUOI{
    private:
        string hoten;
        int tuoi;

    public:
        void Nhap(){
            cin.ignore(numeric_limits<streamsize>::max(),'\n');

            cout<<"Nhap ho ten:";
            getline(cin,hoten);

            cout<<"Nhap tuoi:";
            cin>>tuoi;
        }

        void Xuat(){
            cout<<"Ho ten:"<<hoten;
            cout<<endl<<"Tuoi:"<<tuoi;
        }
};

class QLNV:public NGUOI{
    private:
        int snct;
        float hsl;

    public:
        void Nhap(){
            NGUOI::Nhap();

            cout<<"Nhap so nam cong tac:";
            cin>>snct;

            cout<<"Nhap he so luong:";
            cin>>hsl;
        }

        void Xuat(){
            NGUOI::Xuat();

            cout<<endl<<"So nam cong tac:"<<snct;
            cout<<endl<<"He so luong:"<<hsl;
        }

        int getSNCT(){
            return snct;
        }

        float TinhLuong(float lcb){
            float phucap;

            if(snct>=15){
                phucap=3000000;
            }
            else if(snct>=5){
                phucap=2000000;
            }
            else{
                phucap=1000000;
            }

            return lcb*hsl+phucap;
        }
};

int main(){
    int n;
    cout<<"Nhap n nhan vien:";
    cin>>n;

    float lcb;
    cout<<"Nhap luong co ban:";
    cin>>lcb;

    QLNV *a=new QLNV[n];

    // Nhap danh sach nhan vien
    for(int i=0;i<n;i++){
        cout<<"\nNhap nhan vien thu "<<i+1<<":"<<endl;
        a[i].Nhap();
    }

    // Tim nhan vien co so nam cong tac nhieu nhat
    int max=0;

    for(int i=0;i<n;i++){
        if(a[i].getSNCT()>max){
            max=a[i].getSNCT();
        }
    }

    cout<<"\nNhan vien co so nam cong tac nhieu nhat:"<<endl;

    for(int i=0;i<n;i++){
        if(a[i].getSNCT()==max){
            a[i].Xuat();
        }
    }

    // Tim nhan vien co luong cao nhat
    float maxluong=0;

    for(int i=0;i<n;i++){
        if(a[i].TinhLuong(lcb)>maxluong){
            maxluong=a[i].TinhLuong(lcb);
        }
    }

    cout<<"\nNhan vien co luong cao nhat:"<<endl;

    for(int i=0;i<n;i++){
        if(a[i].TinhLuong(lcb)==maxluong){
            a[i].Xuat();
            cout<<endl<<"Luong:"<<a[i].TinhLuong(lcb)<<endl;
        }
    }

    delete[] a;
    return 0;
}

