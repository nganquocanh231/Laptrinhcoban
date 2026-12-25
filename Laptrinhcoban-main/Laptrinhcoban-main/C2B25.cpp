#include <iostream>
#include <string>
using namespace std;
int main(){
  //B1. Khai báo biến
  string ten, tuoi, thanhPho, truong, nganh, dongVat, tenThuCung;
  //B2. Nhập dữ liệu
  cout<<"Nhap ten cua ban: ";
  getline(cin, ten);
  cout<<"Nhap tuoi cua ban: ";
  getline(cin, tuoi);
  cout<<"Nhap ten thanh pho: ";
  getline(cin, thanhPho);
  cout<<"Nhap ten truong dai hoc: ";
  getline(cin, truong);
  cout<<"Nhap linh vuc chuyen mon: ";
  getline(cin, nganh);
  cout<<"Nhap loai dong vat: ";
  getline(cin, dongVat);
  cout<<"Nhap ten thu cung: ";
  getline(cin, tenThuCung);
  //B3. Ghép thông tin vào câu chuyện và B4. In ra màn hình
  cout<<endl;
  cout<<"There once was a person named "<<ten<<" who lived in "<<thanhPho<<". ";
  cout<<"At the age of "<<tuoi<<", "<<ten<<" went to college at "<<truong<<". ";
  cout<<ten<<" graduated and went to work as a "<<nganh<<". ";
  cout<<"Then, "<<ten<<" adopted a(n) "<<dongVat<<" named "<<tenThuCung<<". ";
  cout<<"They both lived happily ever after!";
  return 0;
}