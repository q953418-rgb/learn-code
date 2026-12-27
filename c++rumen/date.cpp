#include "date.h"

namespace bit
{
    // 初始化
    void STInit(ST* ps,int n)
    {
        assert(ps&&n>0);

        ps->a = (STDataType*)malloc(n * sizeof(STDataType));

        if (ps->a == nullptr)
        {
            perror("malloc fail");
            exit(1);
        }

        ps->top = 0;
        ps->capacity = n;
    }

    // 销毁
    void STDestroy(ST* ps)
    {
        assert(ps);

        free(ps->a);

        ps->a = nullptr;
        ps->top = 0;
        ps->capacity = 0;
    }

    // 入栈
    void STPush(ST* ps, STDataType x)
    {
        assert(ps);

        // 检查容量是否已满
        if (ps->top == ps->capacity)
        {
            // 扩容两倍
            int newcapacity = ps->capacity == 0
                ? 4 : ps->capacity * 2;

            STDataType* tmp = (STDataType*)realloc(
                ps->a, newcapacity * sizeof(STDataType));

            if (tmp == nullptr)
            {
                perror("realloc fail");
                exit(1);
            }

            ps->a = tmp;
            ps->capacity = newcapacity;
        }

        // 插入数据
        ps->a[ps->top] = x;
        ps->top++;
    }

    // 出栈
    void STPop(ST* ps)
    {
        assert(ps);
        assert(ps->top > 0);

        ps->top--;
    }

    // 获取栈顶元素
    STDataType STTop(ST* ps)
    {
        assert(ps);
        assert(ps->top > 0);

        return ps->a[ps->top - 1];
    }

    // 获取元素个数
    int STSize(ST* ps)
    {
        assert(ps);

        return ps->top;
    }

    // 判断栈是否为空
    bool STEmpty(ST* ps)
    {
        assert(ps);

        return ps->top == 0;
    }
}