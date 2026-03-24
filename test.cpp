#include <cstdio>

int main(int argc, char *argv[]) {

    int arr[] = {10, 20, 30};  // 배열로 테스트
    int *p = arr;              // p가 arr[0]을 가리킴
    int v;

    // 1. v = *p++
    // p가 가리키는 값을 v에 대입 후, p를 증가
    // 0x16f77310c
    v = *p++;
    printf("v = %d, *p = %d\n", v, *p);  // v=10, *p=20

    p = arr;  // p 초기화
    // 2. v = (*p)++
    // p가 가리키는 값을 v에 대입 후, 가리키는 값을 증가
    v = (*p)++;
    printf("v = %d, arr[0] = %d\n", v, arr[0]);  // v=10, arr[0]=11

    arr[0] = 10; p = arr;  // 초기화

    // 3. v = *++p
    // p를 먼저 증가시킨 후, p가 가리키는 값을 v에 대입
    v = *++p;
    printf("v = %d\n", v);  // v=20

    p = arr;  // 초기화

    // 4. v = ++*p
    // p가 가리키는 값을 가져와서 증가시킨 후 v에 대입
    v = ++*p;
    printf("v = %d, arr[0] = %d\n", v, arr[0]);  // v=11, arr[0]=11

    return 0;
}