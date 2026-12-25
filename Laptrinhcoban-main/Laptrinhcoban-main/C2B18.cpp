#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main(){
  //B1. Khai báo biến
  double goc, laiSuat, soDu, tienLai;
  int soLanGop;
  //B2. Nhập dữ liệu
  cout<<"Nhap tien goc ($): ";
  cin>>goc;
  cout<<"Nhap lai suat nam (%): ";
  cin>>laiSuat;
  cout<<"Nhap so lan lai gop trong mot nam: ";
  cin>>soLanGop;
  //B3. Tính số dư sau một năm và tiền lãi
  soDu = goc * pow(1 + laiSuat / 100 / soLanGop, soLanGop);
  tienLai = soDu - goc;
  //B4. In báo cáo ra màn hình
  cout<<fixed<<setprecision(2)<<endl;
  cout<<"Lai suat:           "<<laiSuat<<"%"<<endl;
  cout<<"So lan lai gop:     "<<soLanGop<<endl;
  cout<<"Tien goc:           $ "<<goc<<endl;
  cout<<"Tien lai:           $ "<<tienLai<<endl;
  cout<<"So du tai khoan:    $ "<<soDu<<endl;
  return 0;
}