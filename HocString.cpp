#include<iostream>
#include<string>
using namespace std;
int main()
{
    //1. khai báo biến và gán giá trị kiểu string
    string s1 = "anh";
    string s2("SAIDEPCHIUU");
    string s3 = {'q','u','o','c','a','n','h'};
    //2. Phép toán nỗi chuỗi
    string result = s1 + ' ' + s3 + ' ' + s2;
    cout<<result;
    //3. Truy cập ký tự trong chuỗi theo index
    string s5 = "MAX";
    cout<<s5[0];// 'M'
    cout<<s5[1];// 'A'
    cout<<s5[2];// 'X'
    // index bắt đầu từ số 0 trở đi
    cout<<s5.length();// độ dài của chuỗi
    //4. nhập string từ Console
    string name;
    cout<<"\nInput your name: "; // thay dòng cin bằng dòng getline vì cin không nhận khoảng trắng
    getline(cin, name);// nhập chuỗi có khoảng trắng
    cout<<name + " ham hoc";
    return 0;
}