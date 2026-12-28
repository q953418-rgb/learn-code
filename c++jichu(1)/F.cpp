//#include "F.h"
//
//void Stack::Init(int n)
//{
//    assert(n > 0);
//
//    array = (int*)malloc(sizeof(int) * n);
//
//    if (array == nullptr)
//    {
//        perror("malloc fail");
//        exit(1);
//    }
//
//    top = 0;
//    capacity = n;
//}
//
//void Stack::Destroy()
//{
//    free(array);
//
//    array = nullptr;
//    top = 0;
//    capacity = 0;
//}
//
//void Stack::Push(int x)
//{
//    if (top == capacity)
//    {
//        int newcapacity = capacity * 2;
//
//        int* tmp = (int*)realloc(
//            array, sizeof(int) * newcapacity);
//
//        if (tmp == nullptr)
//        {
//            perror("realloc fail");
//            exit(1);
//        }
//
//        array = tmp;
//        capacity = newcapacity;
//    }
//
//    array[top++] = x;
//}
//
//void Stack::Pop()
//{
//    assert(top > 0);
//
//    top--;
//}
//
//int Stack::Top()
//{
//    assert(top > 0);
//
//    return array[top - 1];
//}
//
//int Stack::Size()
//{
//    return top;
//}
//
//bool Stack::Empty()
//{
//    return top == 0;
//}