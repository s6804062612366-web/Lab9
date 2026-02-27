#include <stdio.h>
//function prototype
void swapValue(int *a, int *b, int *c);
void swapArray(int a[], int b[], int size); 
//or void swapArray(int *a, int *b, int size); 

int main() {
    int a = 1, b = 2, c = 3;
    /*printf("Before swap function: a=%d, b=%d, c=%d\n", a, b, c);
    swapValue(&a, &b, &c);
    printf("After swap function: a= %d, b=%d, c=%d\n", a, b, c);*/
//calling swapArray()
    int A[3] = {1,2,3};
    int B[3] = {4,5,6};
    printf("Before swap Array: A = {%d,%d,%d}\n", A[0], A[1], A[2]);
    printf("Before swap Array: B = {%d,%d,%d}\n", B[0], B[1], B[2]);
    swapArray(A,B,3); printf("\n");
    printf("After swap Array: A = {%d,%d,%d}\n", A[0], A[1], A[2]);
    printf("After swap Array: B = {%d,%d,%d}\n", B[0], B[1], B[2]);
    return 0;
}

void swapValue(int *a, int *b, int *c) {
    int temp = *a;
    *a = *b;
    *b = *c;
    *c = temp;
}

void swapArray(int a[], int b[], int size) {
    for (int i = 0; i < size; i++) {
        int temp;
        temp = a[i];
        a[i] = b[i];
        b[i] = temp;
    }
}