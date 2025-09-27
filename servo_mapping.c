#include <stdio.h>
#include <math.h>   // for round()

int angle_to_coord(int angle_deg) {
    double c = (angle_deg - 45.0) / 9.0;
    int coord = (int)lround(c);    // round to nearest int
    // Optional: clamp to [-5, 5]
    if (coord < -5) coord = -5;
    if (coord >  5) coord =  5;
    return coord;
}

int main(void) {
    int test[] = {0,10,20,30,40,50,60,70,80,90};
    for (int i = 0; i < 10; ++i) {
        int ang = test[i];
        printf("angle=%3d -> coord=%d\n", ang, angle_to_coord(ang));
    }
    return 0;
}
