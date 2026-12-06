
#include<bits/stdc++.h>
using namespace std;

class DaThuc{
    int n;
    float *a;

    public:
    DaThuc(){
        n=0;
        a=NULL;
    }

    // Ham huy
    ~DaThuc(){
        delete[] a;
    }

    // Ham sao chep
    DaThuc(const DaThuc &p){
        n=p.n;
        a=new float[n+1];

        for(int i=0;i<=n;i++){
            a[i]=p.a[i];
        }
    }

    // Toan tu gan
    DaThuc& operator=(const DaThuc &p){
        if(this!=&p){
            delete[] a;

            n=p.n;
            a=new float[n+1];

            for(int i=0;i<=n;i++){
                a[i]=p.a[i];
            }
        }
        return *this;
    }

    // Toan tu nhap
    friend istream& operator>>(istream &in, DaThuc &p){
        cout<<"Nhap bac da thuc:";
        in>>p.n;

        delete[] p.a;
        p.a=new float[p.n+1];

        for(int i=0;i<=p.n;i++){
            cout<<"Nhap a["<<i<<"]:";
            in>>p.a[i];
        }

        return in;
    }

    // Toan tu xuat
    friend ostream& operator<<(ostream &out, DaThuc &p){
        for(int i=0;i<=p.n;i++){
            out<<p.a[i]<<" ";
        }
        return out;
    }

    // Toan tu cong
    DaThuc operator+(DaThuc &p){
        DaThuc kq;

        kq.n=max(n,p.n);
        kq.a=new float[kq.n+1];

        for(int i=0;i<=kq.n;i++){
            float x=0,y=0;

            if(i<=n){
                x=a[i];
            }

            if(i<=p.n){
                y=p.a[i];
            }

            kq.a[i]=x+y;
        }

        return kq;
    }
};

int main(){
    DaThuc P,Q,R;

    cout<<"Nhap da thuc P:"<<endl;
    cin>>P;

    cout<<"Nhap da thuc Q:"<<endl;
    cin>>Q;

    R=P+Q;

    cout<<"\nDa thuc P:"<<P;
    cout<<"\nDa thuc Q:"<<Q;
    cout<<"\nTong hai da thuc R:"<<R;

    return 0;
}

