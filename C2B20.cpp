
#include <iostream>
using namespace std;
int main(){
    double duongKinh, banKinh, dienTich;
    int soMieng;
    //B2. Nhap du lieu
    cout<<"Nhap duong kinh pizza (inches): ";
    cin>>duongKinh;
    //B3. Tinh toan so mieng pizza
    banKinh = duongKinh / 2;
    dienTich = 3.14159 * banKinh * banKinh;
    soMieng = dienTich / 14.125;
    //B4. In ket qua ra man hinh
    cout<<"So mieng pizza nen cat: "<<soMieng;
    return 0;
}