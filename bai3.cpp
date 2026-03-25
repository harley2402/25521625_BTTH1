#include <bits/stdc++.h>

using namespace std;

//Hàm Nhap()
//Chức năng: Nhập tử số và mẫu số của một phân số, kiểm tra tính hợp lệ
//Đầu vào: pair<int,int>&ps với ps.first là tử số, ps.second là mẫu số
//Đầu ra: ps chứa tử và mẫu hợp lệ
//Nếu người dùng nhập sai thì báo lỗi và yêu cầu nhập lại
void Nhap(pair<long long, long long>&ps)
{
    cout<<"Nhap tu so va mau so: ";
    if(!(cin>>ps.first>>ps.second)||ps.second==0)
    {
        cout<<"Error! Nhap lai"<<endl;
        cin.clear();
        cin.ignore(1000,'\n');
        Nhap(ps);
    }
    else return;
}

//Hàm ChuanHoaPhanSo()
//Chức năng: Rút gọn phân số, đưa phân số về dạng đúng (đưa dấu trừ dưới mẫu lên tử,...)
//Đầu vào: Một phân số chưa được chuẩn hóa
//Đầu ra: Một phân số đã được chuẩn hóa
void ChuanHoaPhanSo(pair<long long, long long>&p)
{
    if(p.second<0)
    {
        p.first=-p.first;
        p.second=-p.second;
    }
    long long tmp=p.first;
    p.first=p.first/gcd(p.first,p.second);
    p.second=p.second/gcd(tmp,p.second);
}

//Hàm Xuat()
//Chức năng: In phân số ra màn hình
//Đầu vào: Một phân số cần xuất
//Đầu ra: In ra phân số (đã được chuẩn hóa)
void Xuat(pair<long long, long long>p)
{
    if(p.first%p.second==0) cout<<p.first/p.second;
    else
    {
        ChuanHoaPhanSo(p);
        cout<<p.first<<"/"<<p.second;
    }
}

//Hàm Tong()
//Chức năng: Tính tổng hai phân số và in kết quả ra màn hình
//Đầu vào: Hai phân số cần tính
//Đầu ra: In kết quả ra màn hình
void Tong(pair<long long, long long>a,pair<long long, long long>b)
{
    pair<long long, long long> c;
    if(a.second==b.second)
    {

        c.first=a.first+b.first;
        c.second=a.second;
        Xuat(c);
    }
    else
    {
        c.second=b.second*a.second;
        c.first=a.first*b.second+b.first*a.second;
        Xuat(c);
    }

}

//Hàm Hieu()
//Chức năng: Tính hiệu hai phân số và in kết quả ra màn hình
//Đầu vào: Hai phân số cần tính
//Đầu ra: In kết quả ra màn hình
void Hieu(pair<long long, long long>a,pair<long long, long long>b)
{
    {
        cout<<"+Phan so 1 - Phan so 2: ";
        pair<long long, long long>c;
        if(a.second==b.second)
        {
            c.first=a.first-b.first;
            c.second=a.second;
            Xuat(c);
        }
        else
        {
            c.second=b.second*a.second;
            c.first=a.first*b.second-b.first*a.second;
            Xuat(c);
        }
    }
    cout<<endl;
    {
        cout<<"+Phan so 2 - Phan so 1: ";
        pair<long long, long long>c;
        if(a.second==b.second)
        {
            c.first=b.first-a.first;
            c.second=a.second;
            Xuat(c);
        }
        else
        {
            c.second=b.second*a.second;
            c.first=b.first*a.second-a.first*b.second;
            Xuat(c);
        }
    }
}

//Hàm Tich()
//Chức năng: Tính tích hai phân số và in kết quả ra màn hình
//Đầu vào: Hai phân số cần tính
//Đầu ra: In kết quả ra màn hình
void Tich(pair<long long, long long>a,pair<long long, long long>b)
{
    pair<long long, long long>c;
    c.first=(a.first*b.first);
    c.second=(a.second*b.second);
    Xuat(c);
}

//Hàm Thuong()
//Chức năng: Tính thương hai phân số và in kết quả ra màn hình
//Đầu vào: Hai phân số cần tính
//Đầu ra: In kết quả ra màn hình
//Nếu không thể thực hiện phép tính thì thông báo
void Thuong(pair<long long, long long>a,pair<long long, long long>b)
{
    if(a.first==0&&b.first==0)
    {
        cout<<"Khong the thuc hien phep chia!";
        return;
    }
    {
        cout<<"+Phan so 1 / Phan so 2: ";
        if(b.first==0) cout<<"Khong the thuc hien phep chia!\n";
        else
        {
            pair<long long, long long>c;
            c.first=a.first*b.second;
            c.second=a.second*b.first;
            Xuat(c);
        }
    }
    cout<<endl;
    {
        cout<<"+Phan so 2 / Phan so 1: ";
        if(a.first==0) cout<<"Khong the thuc hien phep chia!\n";
        else
        {
            pair<long long, long long>c;
            c.first=b.first*a.second;
            c.second=b.second*a.first;
            Xuat(c);
        }
    }
}
int main()
{
    pair<long long,long long>a;
    pair<long long,long long>b;
    cout<<"Nhap phan so 1: "<<endl;
    Nhap(a);
    cout<<"Nhap phan so 2: "<<endl;
    Nhap(b);
    cout<<"Phan so 1: ";
    Xuat(a);
    cout<<endl;
    cout<<"Phan so 2: ";
    Xuat(b);

    cout<<endl<<endl;

    cout<<"Tong: ";
    Tong(a,b);

    cout<<endl<<endl;

    cout<<"Hieu: "<<endl;
    Hieu(a,b);

    cout<<endl<<endl;

    cout<<"Tich: ";
    Tich(a,b);

    cout<<endl<<endl;

    cout<<"Thuong: "<<endl;
    Thuong(a,b);

    return 0;
}
