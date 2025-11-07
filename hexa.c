// #include<stdio.h>

// int main(){

//     __uint8_t a= 0xAB;
//     __uint8_t b= 0xCD;
//     __uint16_t c= (__uint16_t) a << 8 | b;

//     printf("value is 0x%x\n",c);
// }
#include <stdio.h>
#include <stdint.h>

int main() {
    uint16_t sensor_value;
    uint16_t doubled_value;

    while (1) {
        // Simulate continuous sensor reading
        printf("Enter sensor value: ");
        scanf("%hu", &sensor_value);

        // Multiply by 2 without using *
        doubled_value = sensor_value << 1;  // same as sensor_value * 2

        // Display result
        printf("Sensor Value: %u, Doubled Value: %u\n", sensor_value, doubled_value);
    }

    return 0;
}
