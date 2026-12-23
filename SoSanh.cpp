/*
- Trong c++ , so sánh chuỗi , kĩ tự dặc biệt chữ hoa và chữ thường
- Kiểu số thục hạn chế so sánh == vì chương trình sẽ lưu giá trị dưới dạng xấp xỉ.
*/
#include <iostream>
using namespace std;
int main(){
    cout<<(0.1 + 0.2 == 0.3);// 0 - false
    cout<<('a' == 'A');// 0 - false
    cout<<("CNTT 20-02" == "CNTT 20-02");
    cout<<('A' > 'B'); // 0 - false
    cout<<char(65);// chuyển sang kĩ tự 'A'
    cout<<int('A');// số 65
    cout<<("Aa" > "Ab");// 0 false
    return 0;
}