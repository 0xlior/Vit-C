#include<stdio.h>

int main(){

    int n;
    printf("Enter number: ");
    scanf("%d", &n);
    int a[n];

    for(int i=0; i<n; i++)
        scanf("%d", &a[i]);
    int temp = a[n-1];
for (int i = n-2; i >= 0; i--)
{
    a[i+1] = a[i];
}
a[0] = temp;

printf("printing array elements\n");
for (int i = 0; i < n; i++)
    printf("%d\n", a[i]);
}
