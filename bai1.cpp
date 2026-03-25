#include <bits/stdc++.h>

using namespace std;

//Hàm Nhap()
//Chức năng: Nhập tử số và mẫu số của một phân số, kiểm tra tính hợp lệ
//Đầu vào: pair<int,int>&ps với ps.first là tử số, ps.second là mẫu số
//Đầu ra: ps chứa tử và mẫu hợp lệ
//Nếu người dùng nhập sai thì báo lỗi và yêu cầu nhập lại
void Nhap(pair<int,int>&ps)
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

int main()
{
    pair<int,int>p;
    Nhap(p);
    if(p.first%p.second==0) cout<<p.first/p.second;
    else
    {
        if(p.second<0)
        {
            p.first=-p.first;
            p.second=-p.second;
        }
        cout<<p.first/gcd(p.first,p.second)<<"/"<<p.second/gcd(p.first,p.second);
    }
    return 0;
}
