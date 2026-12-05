#include<stdio.h>

void area_peri(float, float*, float*);
  
int main() {
	
	 float radius, area, perimeter;

    // Read the radius from the user
    if (scanf("%f", &radius) == 1) {
        // Pass radius by value, and area/perimeter by reference (addresses)
        area_peri(radius, &area, &perimeter);

        // Print results formatted to 2 decimal places
        printf("%.2f\n", area);
        printf("%.2f\n", perimeter);
    }

    return 0;

	
}

void area_peri(  float r , float *a , float *p      ) {
	
	float pi = 3.14;
    *a = pi * r * r;
    *p = 2 * pi * r;
	
}