#include <iostream>
#include <iomanip>
using namespace std;
int main(){
    //B1. Khai báo biến
    int soBanh;
    double heSo, duong, bo, bot;
    //B2. Nhập dữ liệu
    cout<<"Nhap so chiec banh muon lam: ";
    cin>>soBanh;
    //B3. Tính toán
    heSo = soBanh / 48.0;
    duong = heSo * 1.5;
    bo = heSo * 1.0;
    bot = heSo * 2.75;
    //B4. In kết quả ra màn hình
    cout<<fixed<<setprecision(2);
    cout<<"De lam "<<soBanh<<" chiec banh can:"<<endl;
    cout<<"Duong: "<<duong<<" coc"<<endl;
    cout<<"Bo: "<<bo<<" coc"<<endl;
    cout<<"Bot: "<<bot<<" coc"<<endl;
    return 0;
}