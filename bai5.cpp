#include <bits/stdc++.h>

using namespace std;

struct hocsinh
{
    string hoten;
    float diemtoan;
    float diemvan;
    float dtb;
};

//Hàm NhapDiemToan()
//Chức năng: Nhập value cho a.diemtoan, đồng thời kiểm tra tính hợp lệ của dữ liệu
//Đầu vào: hocsinh &a
//Đầu ra: a.diemtoan đã được lưu value
//Nếu nhập sai thì yêu cầu người dùng nhập lại
void NhapDiemToan(hocsinh &a)
{
    cout<<"Nhap diem Toan: ";
    if(!(cin>>a.diemtoan))
    {
        cout<<"Diem Toan khong hop le!\n";
        cin.clear();
        cin.ignore(1000,'\n');
        NhapDiemToan(a);
        return;
    }
    if(a.diemtoan<0||a.diemtoan>10)
    {
        cout<<"Diem Toan khong hop le!\n";
        cin.clear();
        cin.ignore(1000,'\n');
        NhapDiemToan(a);
        return;
    }
    cin.ignore(1000,'\n');
}

//Hàm NhapDiemVan()
//Chức năng: Nhập value cho a.diemvan, đồng thời kiểm tra tính hợp lệ của dữ liệu
//Đầu vào: hocsinh &a
//Đầu ra: a.diemvan đã được lưu value
//Nếu nhập sai thì yêu cầu người dùng nhập lại
void NhapDiemVan(hocsinh &a)
{
    cout<<"Nhap diem Van: ";
    if(!(cin>>a.diemvan))
    {
        cout<<"Diem Van khong hop le!\n";
        cin.clear();
        cin.ignore(1000,'\n');
        NhapDiemVan(a);
        return;
    }
    if(a.diemvan<0||a.diemvan>10)
    {
        cout<<"Diem Van khong hop le!\n";
        cin.clear();
        cin.ignore(1000,'\n');
        NhapDiemVan(a);
        return;
    }
    cin.ignore(1000,'\n');
}

//Hàm NhapHoTen()
//Chức năng: Nhập dữ liệu cho a.hoten, đồng thời kiểm tra tính hợp lệ của dữ liệu
//Đầu vào: hocsinh &a
//Đầu ra: a.hoten đã được lưu dữ liệu
//Nếu nhập sai thì yêu cầu người dùng nhập lại
void NhapHoTen(hocsinh &a)
{
    cout<<"Nhap ho ten hoc sinh: ";
    getline(cin,a.hoten);
    int check=true;
    for(int i=0; a.hoten[i]!='\0'; i++)
    {
        if(isalpha(a.hoten[i]))
        {
            check=false;
            break;
        }
    }
    if(a.hoten.empty())
    {
        cout<<"Ho ten khong hop le!\n";
        cin.clear();
        NhapHoTen(a);
        return;
    }
    if(check)
    {
        cout<<"Ho ten khong hop le!\n";
        cin.clear();
        NhapHoTen(a);
        return;
    }
    for(int i=0; a.hoten[i]!='\0'; i++)
    {
        if(a.hoten[i]==' '||a.hoten[i]=='\t') continue;
        if(!isalpha(a.hoten[i]))
        {
            cout<<"Ho ten khong hop le!\n";
            cin.clear();
            NhapHoTen(a);
            return;
        }
    }
}

//Hàm Xuat()
//Chức năng: Xuất dữ liệu ra màn hình, bên cạnh đó chuẩn hóa dữ liệu họ tên học sinh trước khi xuất (viết hoa chữ cái đầu)
//Đầu vào: hocsinh a
//Đầu ra: xuất các dữ liệu họ tên, điểm toán, điểm văn, điểm trung bình ra màn hình
void Xuat(hocsinh a)
{
    cout<<"Ho ten hoc sinh: ";
    stringstream ss(a.hoten);
    string word;
    while(ss>>word)
    {
        word[0]=(char)toupper(word[0]);
        cout<<word<<" ";
    }
    cout<<endl<<"Diem Toan: "<<a.diemtoan;
    cout<<endl<<"Diem Van: "<<a.diemvan;
    cout<<endl<<"Diem trung binh: "<<a.dtb;
}

int main()
{
    hocsinh a;
    NhapHoTen(a);
    cout<<endl;
    NhapDiemToan(a);
    cout<<endl;
    NhapDiemVan(a);
    a.dtb=(a.diemtoan+a.diemvan)/2.0;
    Xuat(a);
    return 0;
}
