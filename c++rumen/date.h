#pragma once
#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

namespace bit
{
    typedef int STDataType;

    typedef struct Stack
    {
        STDataType* a; // 动态数组
        int top;       // 栈顶的下一个位置
        int capacity;  // 容量
    } ST;

    // 初始化
    void STInit(ST* ps, int n = 4);

    // 销毁
    void STDestroy(ST* ps);

    // 入栈
    void STPush(ST* ps, STDataType x);

    // 出栈
    void STPop(ST* ps);

    // 获取栈顶元素
    STDataType STTop(ST* ps);

    // 获取元素个数
    int STSize(ST* ps);

    // 判断栈是否为空
    bool STEmpty(ST* ps);
}