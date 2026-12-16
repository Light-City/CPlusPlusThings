/**
 * @file func_pointer.cpp
 * @brief 函数指针的使用！
 * @author 光城
 * @version v1
 * @date 2019-07-20
 */

#include <iostream>
using namespace std;

/**
 * @brief
 * 定义了一个变量pFun，这个变量是个指针，指向返回值为空和参数为int的函数的指针！
 */
void (*pFun)(int);

/**
 * @brief 代表一种新类型，不是变量！所以与上述的pFun不一样！
 */
typedef void (*VoidFuncPtr)(void);

void myfunc(void) { cout << "asda" << endl; }

void glFun(int a) { cout << a << endl; }
int main() {
  VoidFuncPtr void_func = myfunc; /*赋值（typedef 定义的函数指针类型）*/
  void_func();                    /*调用*/
  pFun = glFun;                   /*直接定义的函数指针变量赋值*/
  (*pFun)(2);
}
