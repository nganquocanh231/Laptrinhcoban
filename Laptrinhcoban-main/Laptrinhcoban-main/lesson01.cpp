#include <iostream>
using namespace std;//Standart
int main(){
    //1. Nhập xuất dữ liệu (Input/Output)
    //1.1 Xuất dữ liệu
    //Cú pháp: cout<<"text";
    cout<<"Ngan Quoc Anh"<<endl;
    cout<<"CNTT 20-02";
    cout<<"\n2071020218";
    //1.2. nhập dữ liệu
    //cú pháp: cin>>variable;
    //variable - Biến - dùng để chữa dữ liệu
    // cout<<"\nInput Gender: ";
    // int gender;
    // cin>>gender;
    // cout<<"Your gender "<< gender;
    //2. Variables - Biến: Lữu trữ giá trị
    // hỗ trợ tính toán trong chương trình
    //2.1. Khai báo biến
    // cú pháp: Kiểu_dữ_liệu tên_biến;
    int number = 100;//Integer - int - số nguyên
    float PI = 3.14;//số thực
    double percent = 0.55;//số thực
    char bloodType = '0';//character - ký tự
    bool isStudent = true;//boolean - luận lý
    bool isMember = 1;//boolean - luận lý
    /*
    Quy tắc đặt tên biến:
    - Tên biến không chứa ký tự đặc biệt
    - Không bắt đầu bằng một chữ số
    - Không sử dụng khoảng trắng
    - Phân biệt chữa hoa và chữ thường
    - Tên biến không được giống nhau
    */
   //3. Toán tử toán học (Math Operators)
   int a, b;
   cout<<"\nNhap a: ";
   cin>>a;
   cout<<"\nNhap b: ";
   cin>>b;
   cout<<"a + b = "<<a + b<<endl;
   cout<<"a - b = "<<a - b<<endl;
   cout<<"a * b = "<<a * b<<endl;
   cout<<"a / b = "<<(float)a / b<<endl;
   cout<<"a % b = "<<a % b<<endl;
    return 0;
}