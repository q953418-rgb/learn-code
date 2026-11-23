#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include<assert.h>
///////////1//strlen/////////////////////
//int my_strlen(const char *str)
//{
//	int count = 0;
//	while (*str != 0)
//	{
//		count++;
//		str++;
//	}
//	return count;
//}
// ///////////////////2//////////////
//int my_strlen(const char*str)
//{
//	assert(str);
//	if (*str == '\0')
//		return 0;
//	else
//		return 1 + my_strlen(str + 1);
//}
// /////////////3///////////////
//int my_strlen(const char* str)
//{
//	assert(str);
//	char* p = str;
//	while (*p != '\0')
//	{
//		p++;
//	}
//	return p - str;
//}
//int main()
//{
//	char arr[] = "abcsdverbab";
//	int r = my_strlen(arr);
//	printf("%d", r);
//	return 0;
//}
///////////////////////qsort////int ///////////////
//#include <stdio.h>
//#include <stdlib.h>
//
// int cmp_int(const void* p1, const void* p2)
//{
//    int a = *(const int*)p1;
//    int b = *(const int*)p2;
//    if (a > b)
//        return 1;
//    else
//        if (a < b)
//            return -1;
//        else
//            return 0;
//}
//int main(void)
//{
//    int arr[] = { 3, 1, 8, 6, 0, 9, 4, 2, 7, 5 };
//    size_t num = sizeof(arr) / sizeof(arr[0]);
//    size_t i;
//    qsort(arr, num, sizeof(arr[0]), cmp_int);
//    for (i = 0; i < num; i++)
//    {
//        printf("%d ", arr[i]);
//    }
//    printf("\n");
//    return 0;
//}
// ///////////////////////////////float//////////
//#include <stdio.h>
//#include <stdlib.h>
//
//int cmp_float(const void* p1, const void* p2)
//{
//    float a = *(const float*)p1;
//    float b = *(const float*)p2;
//
//    if (a > b)
//        return 1;
//    if (a < b)
//        return -1;
//    return 0;
//}
//int main(void)
//{
//    float arr[] = { 2.0f, 1.5f, 5.0f, 7.0f, 3.0f };
//    size_t num = sizeof(arr) / sizeof(arr[0]);
//    size_t i;
//
//    qsort(arr, num, sizeof(arr[0]), cmp_float);
//
//    for (i = 0; i < num; i++)
//    {
//        printf("%.1f ", arr[i]);
//    }
//    printf("\n");
//
//    return 0;
//}
// ////////////////////////////////////结构体//////////////
//#include <stdio.h>
//#include <stdlib.h>
//#include <string.h>
//
//struct Stu
//{
//    char name[20];
//    int age;
//};
//
//int cmp_stu_by_age(const void* p1, const void* p2)
//{
//    const struct Stu* s1 = (const struct Stu*)p1;
//    const struct Stu* s2 = (const struct Stu*)p2;
//
//    if (s1->age > s2->age)
//        return 1;
//    if (s1->age < s2->age)
//        return -1;
//    return 0;
//}
//
//int cmp_stu_by_name(const void* p1, const void* p2)
//{
//    const struct Stu* s1 = (const struct Stu*)p1;
//    const struct Stu* s2 = (const struct Stu*)p2;
//
//    return strcmp(s1->name, s2->name);
//}
//
//void print_students(const struct Stu* arr, size_t num)
//{
//    size_t i;
//    for (i = 0; i < num; i++)
//    {
//        printf("%s %d\n", arr[i].name, arr[i].age);
//    }
//}
//int main(void)
//{
//    struct Stu arr[] = {
//        {"zhangsan", 18},
//        {"lisi", 25},
//        {"wangwu", 12}
//    };
//    size_t num = sizeof(arr) / sizeof(arr[0]);
//
//    qsort(arr, num, sizeof(arr[0]), cmp_stu_by_age);
//    printf("By age:\n");
//    print_students(arr, num);
//
//    qsort(arr, num, sizeof(arr[0]), cmp_stu_by_name);
//    printf("By name:\n");
//    print_students(arr, num);
//
//    return 0;
//}
/////////////strcpy///1111////////
//void mystrcpy(char*dest,char*src)
//{
//	while (*src != '\0')
//	{
//		*dest = *src;
//		dest++;
//		src++;
//	}
//	*dest = *src;
//
//}
//
//#include<stdio.h>
//int main()
//{
//	char arr1[] = "aqwefcweag";
//	char arr2[100] = "xxxxxxxxxxxxxx";
//	mystrcpy(arr2, arr1);
//	printf("%s", arr2);
//
//	return 0;
//}
//////////////2222//////////

//#include<stdio.h>
//#include<assert.h>
//void mystrcpy(char* dest, char* src)
//{
//	assert(dest!=NULL);
//	assert(src != NULL);
//	while (*dest++ = *src++)
//	{
//		;
//	}
//}
//int main()
//{
//	char arr1[] = "aqwefcweag";
//	char arr2[100] = "xxxxxxxxxxxxxx";
//	mystrcpy(arr2, arr1);
//	printf("%s", arr2);
//	return 0;
//}
////////////////333////观察起始//////////
//#include<stdio.h>
//#include<assert.h>
//char* mystrcpy(char* dest, char* src)
//{
//	assert(dest != NULL);
//	assert(src != NULL);
//	char* ret = dest;
//	while (*dest++ = *src++)
//	{
//		;
//	}
//	return ret;
//}
//int main()
//{
//	char arr1[] = "aqwefcweag";
//	char arr2[100] = "xxxxxxxxxxxxxx";
//	
//	printf("%s", mystrcpy(arr2, arr1));
//	return 0;
//}
/////////////////strcat/////////
//#include<stdio.h>
//#include<assert.h>
//char* mystrcpy(char* dest, char* src)
//{
//	assert(dest != NULL);
//	assert(src != NULL);
//	char* ret = dest;
//	while (*dest)
//	{
//		*dest++;
//	}
//	while (*dest++ = *src++)
//	{
//		;
//	}
//	return ret;
//}
//int main()
//{
//	char arr1[] = "aqwefcweag";
//	char arr2[100] = "xxxxxxxxxxxxxx";
//	
//	printf("%s", mystrcpy(arr2, arr1));
//	return 0;
//}

/////////////////strcmp/////////////
//#include<stdio.h>
//int my_strcmp(char*s1,char*s2)
//{
//	while (*s1 == *s2)
//	{
//		if (*s1 == '\0')
//			return 0;
//		s1++;
//		s2++;
//
//	}
//	if (*s1 > *s2)
//		return 1;
//	else
//		return -1;
//}
//int main()
//{
//	char a[] = "asadgverg";
//	char b[] = "segrtjhtryh";
//	int r = my_strcmp(a,b);
//	if (r > 0)
//		printf("a>b");
//	else
//		if (r<0)
//			printf("a<b");
//		else
//			printf("a=b");
//	return  0;
//}
///////////////strncpy////////////////////
//void mystrncpy(char*dest,char*src,int n)
//{
//	for (int i = 0; i < n; i++)
//	{
//		if (dest[i] == '\0')
//			dest[i]='\0';
//		else
//			dest[i]=src[i];
//	}
//}
//
//#include<stdio.h>
//int main()
//{
//	int n = 20;
//	char arr1[] = "aqwefcweag";
//	char arr2[100] = "xxxxxxxxxxxxxx";
//	mystrncpy(arr2, arr1,n);
//	printf("%s", arr2);
//
//	return 0;
//}
////////////////strncat/////////
//void mystrncat(char*dest,char*src,int n)
//{
//	while (*dest)
//	{
//		dest++;
//	}
//	for (int i = 0;i < n;i++)
//	{
//		*dest++ = *src++;
//	}
//}
//#include<stdio.h>
//int main()
//{
//	int n = 2;
//	char arr1[] = "aqwefcweag";
//	char arr2[100] = "xxxxxxxxxxxxxx";
//	mystrncat(arr2, arr1,n);
//	printf("%s", arr2);
//
//	return 0;
//}
/////////////////////strncmp/////////////////
//int mystrncat(char*dest,char*src,int n)
//{
//	for (int i = 0;i < n;i++)
//	{
//	
//			if (*dest > *src)
//				return 1;
//			else if(*dest<*src)
//				return -1;
//			else if(*dest == '\0')
//				return 0;
//		dest++;
//		src++;
//	}
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int n = 5;
//	char arr1[] = "aqwefcweag";
//	char arr2[100] = "aqwefsegvsx";
//	int r=mystrncat(arr2, arr1,n);
//	printf("%d", r);
//
//	return 0;
//}
/* strstr example */
//#include <stdio.h>
//#include <string.h>
//
//int main()
//{
//	char str[] = "This is a simple string";
//	char* pch;
//	pch = strstr(str, "simple");
//	strncpy(pch, "sample", 6);
//	printf("%s\n", pch);
//	return 0;
//}
//#include <stdio.h>
//#include <string.h>
//
//int main()
//{
//    char arr[] = "192@168.6.111";
//    char* sep = ".@";
//    char* str = NULL;
//
//    for (str = strtok(arr, sep); str != NULL; str = strtok(NULL, sep))
//    {
//        printf("%s\n", str);
//    }
//
//    return 0;
//}
#include<stdio.h>
#include<string.h>
int main()
{
	char a[10] = "abce345de";
	char b[20];
	int count = 0;
	//int len = sizeof(a) / sizeof(a[0]);
	int i ,j= 0;
	    for (i = 0;a[i]!='\0';i++)
		{
			b[i] = a[i];
		}
		for (j = 0;a[j] != '\0';j++, i++)
		{
			b[i] = a[j];
		}
		b[i] = '\0';
		printf("%s\n", b);
	char ch = getchar();
	for (i = 0;b[i] != '\0';i++)
	{
		if (ch == b[i])
			count++;
	}
	printf("%d", count);
	return 0;
}
