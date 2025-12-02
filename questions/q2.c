#include <stdio.h>
int main()
{
    int a = 2;
    int b = 5;
    
    printf("before swapping : %d %d ", a,b);
    
    a = a+b; 
    b = a-b; 
    a = a-b;
    
    printf("after swapping: %d %d", a, b);
 
    return 0;
}