#include <iostream>
using namespace std;
int main()
{
    /*
    Phân tích bài toán cần làm rõ:
    -Input là gì?
    -Output là gì?
    -Process các bước thực hiện?

     Input: R = 100 (chiều dài hàng, feet), E = 5 (khoảng trống một cụm cuối trụ, feet),
            S = 3 (khoảng cách giữa các dây leo, feet)
     Output: tính số cây nho phù hợp trong hàng và gán cho biến V
     Process:
      B1: Khai báo biến R, E, S, V
      B2: Gán giá trị cho R, E, S
      B3: Tính V = (R - 2*E) / S, gán giá trị cho V
      B4: In kết quả ra màn hình
      */
// B1: Khai báo biến R, E, S, V
   double R, E, S;
   int V;
// B2: Gán giá trị cho R, E, S
   R = 100;
   E = 5;
   S = 3;
// B3: Tính số cây nho gán giá trị cho V (ép về số nguyên, vì không trồng được nửa cây)
   V = (R - 2 * E) / S;
// B4: In kết quả ra màn hình
   cout << "Số cây nho là: " << V << endl;
    return 0;
}