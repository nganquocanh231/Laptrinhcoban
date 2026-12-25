#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;
int main(){
  //B1. Khai báo biến
  int so1, so2, tong;
  //B2. Tạo hai số ngẫu nhiên có 3 chữ số (từ 100 đến 999)
  srand(time(0));
  so1 = rand() % 900 + 100;
  so2 = rand() % 900 + 100;
  //B3. Tính tổng
  tong = so1 + so2;
  //B4. Hiển thị bài toán, chờ học sinh tính, rồi hiển thị đáp án
  cout<<setw(5)<<so1<<endl;
  cout<<"+"<<setw(4)<<so2<<endl;
  cout<<"-----"<<endl;
  cout<<endl<<"Nhan phim bat ky de xem dap an..."<<endl;
  system("pause");
  cout<<setw(5)<<tong<<endl;
  return 0;
}