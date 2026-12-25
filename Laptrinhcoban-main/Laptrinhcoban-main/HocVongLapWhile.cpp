// while ( điều kiện) {khối lệnh}, sự dụng cho viết một điều kiện duy nhất
#include<iostream>
using namespace std;
int main(){
    float diem;
    int i = 1;
    while(i <= 10){
        cout<<"Nhap diem thu"<< i <<":";
        cin>>diem;
        if(cin && diem >= 0 && diem <= 10)
        {
        cout<<"diem thu"<<i<<" la: "<<diem<<endl;
        i++;
    }}
    else{
        cout<<"diem khong hop le. vui long nhap lai."<< endl;
        cin.clear();
        cin.ignore(1000,'\n');
    }
    return 0;
}
