#include <stdio.h> 

int main() { 

    int n, i; 
    int a = 0, b = 1, c; 
    int sum = 0; 
    
    printf("my name is Shivam Deshmukh solve question 18\n"); 
    
    printf("Enter number of terms: "); 
    scanf("%d", &n); 
    
    printf("Fibonacci Series:\n"); 
    for(i = 1; i <= n; i++) { 
        printf("%d ", a); 
        
        if(a % 2 == 0) { 
            sum = sum + a; 
        } 
        
        c = a + b; 
        a = b; 
        b = c; 
    } 
    
    printf("\nSum of even terms = %d", sum); 
    
    return 0; 
}
