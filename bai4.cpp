#include <iostream>

using namespace std;

struct ngay{
    int d;
    int m;
    int y;
};

//Hàm Nhap()
//Chức năng: Nhập ngày, tháng, năm, kiểm tra tính hợp lệ
//Đầu vào: struct ngay
//Đầu ra: struct ngay đã được lưu value
//Nếu người dùng nhập sai (nhập kí tự, chữ cái thay vì số) thì báo lỗi và nhập lại
void Nhap(ngay &a){
    if(!(cin>>a.d>>a.m>>a.y)){
        cout<<"Error! Nhap lai.\n";
        cin.clear();
        cin.ignore(1000,'\n');
        Nhap(a);
    }
}

int main()
{
    ngay a;
    Nhap(a);
    if(a.y<0)
    {
        cout<<"Khong hop le!";
        return 0;
    }
    else if(a.m<1||a.m>12)
    {
        cout<<"Khong hop le!";
        return 0;
    }
    else if(a.m==1||a.m==3||a.m==5||a.m==7||a.m==8||a.m==10||a.m==12)
    {
        if(a.d>=1&&a.d<=31)
        {
            if(a.d==31&&a.m==12) cout<<1<<"/"<<1<<"/"<<a.y+1;
            else if(a.d==31) cout<<1<<"/"<<a.m+1<<"/"<<a.y;
            else cout<<a.d+1<<"/"<<a.m<<"/"<<a.y;
        }
        else
        {
            cout<<"Khong hop le!";
            return 0;
        }
    }
    else if(a.m==4||a.m==6||a.m==9||a.m==11)
    {
        if(a.d>=1&&a.d<=30)
        {
            if(a.d==30) cout<<1<<"/"<<a.m+1<<"/"<<a.y;
            else cout<<a.d+1<<"/"<<a.m<<"/"<<a.y;
        }
        else
        {
            cout<<"Khong hop le!";
            return 0;
        }
    }
    else if(a.m==2)
    {
        if(a.y%4==0&&a.y%100!=0||a.y%400==0)
        {
            if(a.d>=1&&a.d<=29)
            {
                if(a.d==29) cout<<1<<"/"<<3<<"/"<<a.y;
                else cout<<a.d<<"/"<<2<<"/"<<a.y;
            }
            else
            {
                cout<<"Khong hop le!";
                return 0;
            }
        }
        else
        {
            if(a.d>=1&&a.d<=28)
            {
                if(a.d==28) cout<<1<<"/"<<3<<"/"<<a.y;
                else cout<<a.d<<"/"<<2<<"/"<<a.y;
            }
            else
            {
                cout<<"Khong hop le!";
                return 0;
            }
        }
    }
    return 0;
}
