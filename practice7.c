/*#include <stdio.h>

void printArray(int arr[], int n) {
    int i = 0;
    
    //n==
    
    for(i=0;i<n;i++){
        
        printf("%d ",arr[i]);

    }
    
}

int main() {
    int a[] = {12, 25, 34, 46, 58, 61}; 
    n = sizeof (arr) / sizeof(int);
    printArray(a, n);

    return 0;
}
*/
//CORRECT METHOD:






#include <stdio.h>

int *getArray() {
    int a[] = {10, 20, 30};
    return a;
}

int main() {
    int *p = getArray();

    printf("%d\n", p[0]);
    printf("%d\n", p[1]);

    return 0;
}

