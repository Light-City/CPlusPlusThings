/**
 * @file copy_construct.cpp
 * @brief g++ -std=c++14 -fno-elide-constructors copy_construct.cpp -o copy_construct
 * 说明：
 * 1. 默认开启返回值优化（RVO）或使用 MSVC / C++17 及以上标准（强制拷贝消除 Guaranteed Copy Elision）时，
 *    prvalue 临时对象直接原位构造，不会触发额外的拷贝构造（输出 0 次 Copied）。
 * 2. 若要观察经典 C++98/11/14 未优化时的临时对象拷贝次数，需使用 GCC/Clang 指定：
 *    `-std=c++14 -fno-elide-constructors`
 * @author 光城
 * @version v2
 * @date 2019-08-09
 */

#include <iostream>
using namespace std;

class Copyable {
public:
  Copyable() {}
  Copyable(const Copyable &o) { cout << "Copied" << endl; }
};
Copyable ReturnRvalue() {
  return Copyable(); // 返回一个临时对象
}
void AcceptVal(Copyable a) {}
void AcceptRef(const Copyable &a) {}

int main() {
  cout << "pass by value: " << endl;
  AcceptVal(ReturnRvalue()); // C++14 + -fno-elide-constructors 下调用 2 次拷贝构造；C++17 强制拷贝消除下为 0 次
  cout << "pass by reference: " << endl;
  AcceptRef(ReturnRvalue()); // C++14 + -fno-elide-constructors 下调用 1 次拷贝构造；C++17 强制拷贝消除下为 0 次
}
