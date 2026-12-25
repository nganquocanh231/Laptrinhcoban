
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main(){
    double goc, sinGoc, cosGoc, tanGoc;
    //B2. Nhap du lieu
    cout<<"Nhap goc (radians): ";
    cin>>goc;
    //B3. Tinh cac gia tri luong giac
    sinGoc = sin(goc);
    cosGoc = cos(goc);
    tanGoc = tan(goc);
    //B4. In ket qua ra man hinh
    cout<<fixed<<setprecision(4);
    cout<<"Sin cua goc: "<<sinGoc<<endl;
    cout<<"Cos cua goc: "<<cosGoc<<endl;
    cout<<"Tan cua goc: "<<tanGoc;
    return 0;
}