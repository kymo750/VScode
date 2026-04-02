#include <stdio.h>
#include <stdbool.h>

int main()
{
    //斜杠为单行注释
    /*
    斜杠加星号为多行注释
    */

    //输出
    print("hello world");
    
    //数据类型
    int x0 = 1;
    short x1 = 12345;
    long x2 = 123456789L;
    float x3 = 1.25;
    double x4 =1.257052;
    char x5[11] = "Hello Object";
    bool x6 = true;
    
    int x7;
    //输入
    scanf("%d", &x7);
    int x8 = x7 + 10;
    printf("%d", x8);

    //条件
    if(x7 <= 5)
    {
        printf("Do you want somr juice?");
    }

    else if ( x7 <= 10)
    {
        printf("This is so good!");
    }

    else
    {

    }
    
    //循环
    for();
    {

    }

    while();
    {

    }

    //逻辑运算符

    //数组
    
    //字符串
    
    //指针
    int *p;//p 可以指向int类型的数据，也可以指向类似的 int arr[n] 的数组
    int **p;//p 为二级指针，指向 int * 类型的数据
    int *p[n];//p 为指针数组。[]的优先级高于*，所以应该理解为 int *(p[n])
    int (*P)[n];//p 为二维数组指针
    int *p();//p 是一个函数，它的返回值为 int *
    int (*p)();//p 是一个函数指针，原向原型为 int func() 的函数

    int a = 0;
    int *p = &a;
    int *p = 5;
    printf("%d", &a);
    int *p = 10;
    printf("%d", &a);




    return 0;
}