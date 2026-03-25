#include <bits/stdc++.h>

using namespace std;

//Hàm Nhap()
//Chức năng: Nhập tử số và mẫu số của một phân số, kiểm tra tính hợp lệ
//Đầu vào: pair<int,int>&ps với ps.first là tử số, ps,second là mẫu số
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

//Hàm RutGon()
//Chức năng: rút gọn và chuẩn hóa phân số (đưa dấu trừ dưới mẫu lên tử)
//Đầu vào: một phân số cần được rút gọn và chuẩn hóa
//Đầu ra: phân số đã được rút gọn và chuẩn hóa, đồng thời in phân số ra màn hình
void RutGon(pair<int,int>&p){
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
}
int main()
{
    pair<int,int> ps1, ps2;
    cout<<"Nhap phan so 1"<<endl;Nhap(ps1);
    cout<<endl<<"Nhap phan so 2"<<endl;Nhap(ps2);
    cout<<endl;
    cout<<"Phan so 1:";RutGon(ps1);cout<<endl;
    cout<<"Phan so 2:";RutGon(ps2);cout<<endl;
    int s1=ps1.first*ps2.second;
    int s2=ps2.first*ps1.second;
    if(s1>s2) cout<<"Phan so 1 lon hon";
    else if(s1<s2) cout<<"Phan so 2 lon hon";
    else cout<<"Hai phan so bang nhau";
}
