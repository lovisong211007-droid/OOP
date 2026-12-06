
#include<bits/stdc++.h>
using namespace std;

class DaThuc{
    private: 
        int n;
        float *a;

    public:
        // Ham tao khong doi
        DaThuc(){
            n=0;
            a=NULL;
        }

        // Ham huy
        ~DaThuc(){
            delete[] a;
        }

        // Nhap da thuc
        void Nhap(){
            cout<<"Nhap bac da thuc:";
            cin>>n;

            a=new float[n+1];

            for(int i=0;i<=n;i++){
                cout<<"Nhap a["<<i<<"]:";
                cin>>a[i];
            }
        }

        // Nap chong toan tu <<
        friend ostream& operator<<(ostream &os, DaThuc &dt){
            for(int i=0;i<=dt.n;i++){
                os<<dt.a[i]<<" ";
            }
            return os;
        }

        // Ham ban tinh gia tri da thuc
        friend float TinhGiaTri(DaThuc &dt, float x){
            float s=0;

            for(int i=0;i<=dt.n;i++){
                s+=dt.a[i]*pow(x,i);
            }

            return s;
        }
};

int main(){
    DaThuc dt;

    cout<<"Nhap da thuc Pn(x):"<<endl;
    dt.Nhap();

    cout<<"Da thuc vua nhap:"<<dt<<endl;

    float d1,d2;
    cout<<"Nhap d1:";
    cin>>d1;

    cout<<"Nhap d2:";
    cin>>d2;

    float S=sqrt(TinhGiaTri(dt,d1)-TinhGiaTri(dt,d2));

    cout<<"Gia tri S="<<S;

    return 0;
}

