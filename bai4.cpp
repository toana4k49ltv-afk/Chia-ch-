#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
int F1(double a[], int trai, int phai){
    if( trai== phai){
        if(a[trai]>0){
            return 1;
        }
        else{return 0;}
    }
    int giua = (trai +phai)/2;
    return F1(a, trai, giua)+F1(a, giua+1,phai);
}
struct KhachHang
{String ten;
    long long batDau;
    long long ketThuc;
    long long tienThue;

    /* data */
};
bool khongGiaoNhau(KhachHang x, KhachHang y){
    if(x.ketThuc<=y.batDau||y.ketThuc<=x.batDau){
        return true;
    }
    else{return false;
    }
}
void F2(KhachHang b[], int n){
    KhachHang daChon[100];
    int soLuongChon=0;
    long long tongTien =0;
    for(int i =n-1;i>=0;i++){
        bool hoplr =true;
        for (int j=0; j<soLuongChon;j++){
        if(!khongGiaoNhau(b[i], daChon[j])){
            hople =false;
            break;
        }
    }
    if(hople){
        daChon[soLuongChon]=b[i];
        soLuongChon++;
        tongTien +=b[i].tienThue;

    }
}
cout <<"thuat toan F2(tham Lam)";
cout<<"tong tien thue thu duoc"<<tongTien<<endl;
cout<<"so khach hang duoc phuc vu"<<soLuongChon<<endl;
cout<<"danh sach khach hang duoc chon";
for(int i =0;i<soLuongChon;i++){
    cout <<daChon[i].ten<<"("<<daChon[i].tienThue")";
}
cout<<endl;
}void sapXepTheoKetThuc(KhachHang a[], int n){
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            if(a[i].ketThuc>a[j].ketThuc){
                KhachHang tam=a[i];
                a[i]=a[j];
                a[j]=tam;

            }
        }
    }
}
void F3(KhachHang b[], itn n){
    KhachHang a[100];
    for (int i=0;i<n;i++){
        a[i]=b[i];

    }
    sapXepTheoKetThuc(a,n);
    long long dpTien[100];
    int dpSoKhach[100];
    for(int i=0;i<n;i++){
        long long tienChon=a[i].tienThue;
        int khachChon =1;
        int kGanNhat =-1;
        for(int k=i-1;k>=0;k--){
            if(a[k].ketThuc<=a[i].batDau)
{
    kGanNhat =k;
    break;
}        }
if(kGanNhat != -1;){
    tienChon += dpTien[kGanNhat];
    khachChon += dpSoKhach[kGanNhat];
}
if(i ==0){
    dpTien[i] = tienChon;
    dpSoKhach[i]=khachChon;}
    else{
    long long tienBo =dpTien[i-1];
    int khachBo =dpSoKhach[i-1];
    if(tienChon>tienBo){
        dpTien[i]=tienChon;
        dpSoKhach[i]=khachChon;

    }
    else if
    (tienChon < tienBo){
dpTien[i]=tienBo;
dpSoKhach[i]=khachBo;
    }else{
        dpTien[i]=tienChon;
        if(khachChon>khachBo){
            dpSoKhach[i]=khachChon;
        }
        else{dpSoKhach[i]=khachBo;}
    }
}
    }
    cout<<"thuat toan f3(quy hoach dong)";
    cout<<"tong tien thue lon nhat"<<dpTien[n-1]<<endl;
    cout<<"so luong khach hang duoc phuc vu"<<dpSoKhach[n-1]<<endl;
}
int main(){
    int n1 =10;
    double a[10]={-4.25,12.5,-0.75,8.35,3.15,-9.80,15.60,2.45,-1.20,6.75};
cout <<"cai 1 cac so duong trong mang a";
cout<<fixed<<setprecision(2);
for(int i=0;i<n1;i++){
    if(a[i]>0){
        cout<<a[i]<<"";

    }
}
cout<<"so luong so duong(F1- chia de chi)"<<F1(a,0,n1-1)<<endl;
int n2 =6;
KhachHang b[6]={
    {"kh1",1,4,100000},{"kh2",3,6,150000},{"kh3",5,8,200000},{"kh4",2,5,250000},{"kh5",7,10,300000},{"kh6",1,9,450000}
};
F2(b,n2);
F3(b,n2);
return 0;
}