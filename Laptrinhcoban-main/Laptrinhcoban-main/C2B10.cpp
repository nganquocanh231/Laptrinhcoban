#include <iostream>
#include <iomanip>
using namespace std;
int main(){
  //B1. Khai báo biến
  double chiPhiThayThe, baoHiemToiThieu;
  //B2. Nhập dữ liệu
  cout<<"Nhap chi phi thay the toa nha: ";
  cin>>chiPhiThayThe;
  //B3. Tính số tiền bảo hiểm tối thiểu (80%)
  baoHiemToiThieu = chiPhiThayThe * 0.8;
  //B4. In kết quả ra màn hình
  cout<<"So tien bao hiem toi thieu nen mua: "<<fixed<<setprecision(2)<<baoHiemToiThieu;
  return 0;
}