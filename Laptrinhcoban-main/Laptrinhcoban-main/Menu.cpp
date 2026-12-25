#include <iostream>
using namespace std;
int main(){
    double a, b;
    cout<<"Nhap a: ";
    cin>>a;
    cout<<"Nhap b: ";
    cin>>b;
    //In ra menu
    cout<<"===MENU==="<<endl;
    cout<<"1. Cong"<<endl;
    cout<<"2. Tru"<<endl;
    cout<<"3. Nhan"<<endl;
    cout<<"4. Chia"<<endl;
    cout<<"- moi nhap lua chon: ";
    int Luachon;
    cin>>Luachon;
    switch (Luachon){
        case 1:cout<<"a + b = "<< a + b;break;
        case 2:cout<<"a - b = "<< a - b;break;
        case 3:cout<<"a * b = "<< a * b;break;
        case 4:cout<<"a / b = "<< a / b;break;
        default: cout<<"Loi nhap lua chon!";break;
    }
    return 0;
}