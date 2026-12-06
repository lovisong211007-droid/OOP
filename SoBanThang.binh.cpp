
#include<bits/stdc++.h>
using namespace std;

class NGUOI{
    private:
        string ma,ten;
        int tuoi;

    public:
        void Nhap(){
            cin.ignore(numeric_limits<streamsize>::max(),'\n');

            cout<<"Nhap ma nhan vien:";
            getline(cin,ma);

            cout<<"Nhap ten cau thu:";
            getline(cin,ten);

            cout<<"Nhap tuoi:";
            cin>>tuoi;
        }

        void Xuat(){
            cout<<"Ma nhan vien:"<<ma;
            cout<<endl<<"Ten cau thu:"<<ten;
            cout<<endl<<"Tuoi:"<<tuoi;
        }

        int getTuoi(){
            return tuoi;
        }
};

class CT:public NGUOI{
    private:
        int sbt,sptd;

    public:
        void Nhap(){
            NGUOI::Nhap();

            cout<<"Nhap so ban thang:";
            cin>>sbt;

            cout<<"Nhap so phut thi dau:";
            cin>>sptd;
        }

        void Xuat(){
            NGUOI::Xuat();

            cout<<endl<<"So ban thang:"<<sbt;
            cout<<endl<<"So phut thi dau:"<<sptd;
        }

        int getSBT(){
            return sbt;
        }

        int getSPTD(){
            return sptd;
        }

        float TinhThuong(){
            if(sbt>=5){
                return 7;
            }
            else if((sbt>=3 && sbt<5) || sptd>=500){
                return 5;
            }
            return 0;
        }
};

int main(){
    int n;
    cout<<"Nhap n cau thu:";
    cin>>n;

    CT *a=new CT[n];

    // Nhap danh sach
    for(int i=0;i<n;i++){
        cout<<"\nNhap cau thu thu "<<i+1<<":"<<endl;
        a[i].Nhap();
    }

    // Tim cau thu tre nhat
    int vt=0;

    for(int i=1;i<n;i++){
        if(a[i].getTuoi()<a[vt].getTuoi()){
            vt=i;
        }
    }

    cout<<"\nCau thu tre nhat:"<<endl;
    a[vt].Xuat();

    // In danh sach cau thu duoc thuong
    cout<<"\n\nDanh sach cau thu duoc thuong:"<<endl;

    for(int i=0;i<n;i++){
        if(a[i].TinhThuong()>0){
            a[i].Xuat();

            cout<<endl<<"Tien thuong:"
                <<a[i].TinhThuong()<<" trieu dong"<<endl;
        }
    }

    delete[] a;
    return 0;
}

