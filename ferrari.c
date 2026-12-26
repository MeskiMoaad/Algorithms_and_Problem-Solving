#include <stdio.h>
#include <string.h>

typedef struct {
    char brand[50];
    int year;
} Car;

void set_info(Car *this_car, const char *a, int b) {
    strncpy(this_car->brand, a, sizeof(this_car->brand) - 1);
    this_car->brand[sizeof(this_car->brand) - 1] = '\0';
    this_car->year = b;
}

void display_info(const Car *this_car) {
    printf("The car brand is: %s\n", this_car->brand);
    printf("the year of release is: %d\n", this_car->year);
}

int main() {
    Car s1;
    Car s2;

    set_info(&s1, "Ferrari Spider", 2021);
    display_info(&s1);

    return 0;
}
