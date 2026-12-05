#include <stdio.h>
#include <math.h>
int is_prime( int n ) {
	
	if (n <= 1) {
        return 0; // Numbers less than or equal to 1 are not prime
    }
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) {
            return 0; // Divisible by a number other than 1 and itself
        }
    }
    return 1; // Prime
	
}

// Function to check if a number is an Armstrong number
int is_armstrong(      int n       ) {
	
	// write your code here...
	if (n < 0) {
        return 0; // Negative numbers are not Armstrong numbers
    }
    if (n == 0) {
        return 1; // 0 is an Armstrong number
    }

    int original = n;
    int digits = 0;
    double sum = 0.0;

    // Count the number of digits
    int temp = n;
    while (temp > 0) {
        digits++;
        temp /= 10; }
	temp = n;
    while (temp > 0) {
        int remainder = temp % 10;
        sum += pow(remainder, digits);
        temp /= 10;
    }

    // Check if the sum equals the original number
    return ((int)round(sum) == original);
}

int main() {
	int n;
	
	// Input from the user
	scanf("%d", &n);
	
	// Check if the number is prime
	if (is_prime(n))
		printf("%d is prime\n", n);
	else
		printf("%d is not prime\n", n);
	
	// Check if the number is an Armstrong number
	if (is_armstrong(n))
		printf("%d is Armstrong\n", n);
	else
		printf("%d is not Armstrong\n", n);
	
	return 0;
}
