#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
int main(){
  //B1. Khai báo biến
  string thang;
  int nam;
  double tongThu, doanhThu, thueQuan, thueTieuBang, tongThue;
  //B2. Nhập dữ liệu
  cout<<"Nhap thang: ";
  cin>>thang;
  cout<<"Nhap nam: ";
  cin>>nam;
  cout<<"Nhap tong so tien thu duoc: ";
  cin>>tongThu;
  //B3. Tính doanh thu và các loại thuế
  doanhThu = tongThu / 1.06;
  thueQuan = doanhThu * 0.02;
  thueTieuBang = doanhThu * 0.04;
  tongThue = thueQuan + thueTieuBang;
  //B4. In báo cáo ra màn hình
  cout<<endl<<"Month: "<<thang<<endl;
  cout<<"---------------------"<<endl;
  cout<<fixed<<setprecision(2);
  cout<<left<<setw(22)<<"Total Collected:"<<"$ "<<right<<setw(8)<<tongThu<<endl;
  cout<<left<<setw(22)<<"Sales:"<<"$ "<<right<<setw(8)<<doanhThu<<endl;
  cout<<left<<setw(22)<<"County Sales Tax:"<<"$ "<<right<<setw(8)<<thueQuan<<endl;
  cout<<left<<setw(22)<<"State Sales Tax:"<<"$ "<<right<<setw(8)<<thueTieuBang<<endl;
  cout<<left<<setw(22)<<"Total Sales Tax:"<<"$ "<<right<<setw(8)<<tongThue;
  return 0;
}