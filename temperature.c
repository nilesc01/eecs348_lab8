#include <stdio.h>
#include <ctype.h>

int convert_temperature(long double temp, char from_scale, char to_scale) {
    if (from_scale == to_scale) {
        printf("Temperature: %.2Lf %c\n", temp, to_scale);
        return 0;
    }

    long double temp_in_celsius;

    // Convert from the original scale to Celsius
    switch (from_scale) {
        case 'C':
            temp_in_celsius = temp;
            if (temp < -273.15) {
                printf("Error: Temperature below absolute zero in Celsius.\n");
                return -1;
            }
            break;
        case 'F':
            temp_in_celsius = (temp - 32) * 5.0 / 9.0;
            if (temp_in_celsius < -273.15) {
                printf("Error: Temperature below absolute zero in Fahrenheit.\n");
                return -1;
            }
            break;
        case 'K':
            if (temp < 0) {
                printf("Error: Temperature below absolute zero in Kelvin.\n");
                return -1;
            }
            temp_in_celsius = temp - 273.15;
            break;
        default:
            printf("Invalid from_scale\n");
            return -1;
    }

    long double converted_temp;

    // Convert from Celsius to the target scale
    switch (to_scale) {
        case 'C':
            converted_temp = temp_in_celsius;
            break;
        case 'F':
            converted_temp = (temp_in_celsius * 9.0 / 5.0) + 32;
            break;
        case 'K':
            converted_temp = temp_in_celsius + 273.15;
            break;
        default:
            printf("Invalid to_scale\n");
            return -1;
    }

    printf("Temperature: %.2Lf %c\n", converted_temp, to_scale);

    // Categorize temperature (in Celsius)
    if (temp_in_celsius < 0)
        printf("Category: Freezing - Advisory: Wear a heavy coat.\n");
    else if (temp_in_celsius < 10)
        printf("Category: Cold - Advisory: Wear a jacket.\n");
    else if (temp_in_celsius < 25)
        printf("Category: Comfortable - Advisory: Enjoy the weather.\n");
    else if (temp_in_celsius < 35)
        printf("Category: Hot - Advisory: Stay hydrated.\n");
    else
        printf("Category: Extreme Heat - Advisory: Stay indoors and avoid heat exposure.\n");

    return 0;
}

int main() {
    long double temp;
    char from_scale, to_scale;

    printf("Enter temperature: ");
    if (scanf("%Lf", &temp) != 1) {
        printf("Invalid input. Please enter a numeric temperature.\n");
        return -1;
    }

    printf("Enter scale (C/F/K): ");
    scanf(" %c", &from_scale);
    from_scale = toupper(from_scale);

    printf("Enter target scale (C/F/K): ");
    scanf(" %c", &to_scale);
    to_scale = toupper(to_scale);

    if ((from_scale != 'C' && from_scale != 'F' && from_scale != 'K') ||
        (to_scale != 'C' && to_scale != 'F' && to_scale != 'K')) {
        printf("Invalid temperature scale. Use C, F, or K.\n");
        return -1;
    }

    convert_temperature(temp, from_scale, to_scale);
    return 0;
}
