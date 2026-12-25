
#include <iostream>
#include <cmath>
using namespace std;
int main(){
    int soNguoi, soMieng, tongSoMieng, soPizza;
    double duongKinh, banKinh, dienTich;
    //B2. Nhap du lieu
    cout<<"Nhap so nguoi tham du bua tiec: ";
    cin>>soNguoi;
    cout<<"Nhap duong kinh pizza (inches): ";
    cin>>duongKinh;
    //B3. Tinh so pizza can mua
    banKinh = duongKinh / 2;
    dienTich = 3.14159 * banKinh * banKinh;
    soMieng = dienTich / 14.125;
    tongSoMieng = soNguoi * 4;
    soPizza = ceil((double)tongSoMieng / soMieng);
    //B4. In ket qua ra man hinh
    cout<<"Tong so mieng pizza can: "<<tongSoMieng<<endl;
    cout<<"So pizza can mua: "<<soPizza;
    return 0;
}