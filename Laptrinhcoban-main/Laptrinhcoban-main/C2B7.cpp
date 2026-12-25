#include <iostream>
#include <iomanip>
using namespace std;
int main(){
    string tenPhim;
    int veNguoiLon, veTreEm;
    double doanhThu, tienRap, tienNhaPhanPhoi;
    //B2. nhập dữ liệu
    cout<<"Nhap ten phim: ";
    cin>>tenPhim;
    cout<<"Nhap so ve nguoi lon da ban: ";
    cin>>veNguoiLon;
    cout<<"Nhap so ve tre em da ban: ";
    cin>>veTreEm;
    //B3. tính doanh thu và số tiền của rạp, nhà phân phối
    doanhThu = veNguoiLon * 10 + veTreEm * 6;
    tienRap = doanhThu * 0.2;
    tienNhaPhanPhoi = doanhThu - tienRap;
    //B4. in kết quả ra màn hình
    cout<<fixed<<setprecision(2);
    cout<<"Tong doanh thu: $"<<doanhThu<<endl;
    cout<<"Tien cho phong ve (20%): $"<<tienRap<<endl;
    cout<<"Tien cho nha phan phoi (80%): $"<<tienNhaPhanPhoi;
    return 0;
}