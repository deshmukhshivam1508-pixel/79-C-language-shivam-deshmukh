#include <stdio.h>

int main() {
    int n, original, temp, digit, digits = 0;
    int i, sum = 0, power; // long long hata diya, sab normal int hai

    printf("my name is Shivam Deshmukh solve Question 17\n");
    printf("Enter a number: ");
    scanf("%d", &n);

    if(n < 0) {
        printf("Negative numbers are not Armstrong numbers.");
        return 0;
    }

    original = n;
    
    temp = n;
    while(temp > 0) {
        digits++;
        temp = temp / 10;
    }

    temp = n;
    while(temp > 0) {
        digit = temp % 10; // Aakhiri digit nikala
        power = 1;
        
        // Digit ki power nikalna
        for(i = 1; i <= digits; i++) {
            power = power * digit;
        }
        
        sum = sum + power; // Sum mein add kiya
        temp = temp / 10;  // Digit hataya
    }

    if(sum == original) {
        printf("%d is an Armstrong number.", original);
    } else {
        printf("%d is not an Armstrong number.", original);
    }

    return 0;
}
