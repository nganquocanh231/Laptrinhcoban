#include<iostream>
using namespace std;
int main(){
    int chon;
    float diem;
    do{
        cout<<"--MENU--"<<enld;
        cout<<"1. Xem diem"<<enld;
        cout<<"2. Them diem"<<enld;
        cout<<"0. Thoat"<<enld;
        cout<<"Nhap lua chon cua ban: ";
        cin>>chon;
        if( chon == 1){
            cout<<"Diem cua sinh vien la: "<< diem << endl;
        }
        else if ( chon == 2){
            cout<<"Nhap diem moi: ";
            cin>>diem;
        }
        else if ( chon == 0 ){
            cout<<"Thoat khoi truong chinh."<< endl;
        }
        else{
            cout<<"Lua chon khong hop le. Vui long nhap lai."<<endl;
            
        }
    }
    while(chon != 0)
    return 0;
}