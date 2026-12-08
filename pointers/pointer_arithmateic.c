#include <stdio.h>
int main (){
int arr[] = {10, 20, 30, 40, 50};

int *q = &arr[1];
int *p = &arr[4];

printf("%ld \n", p - q);
printf("%d", *p - *q);
return 0;
}