#include <stdio.h>
#include <ctype.h>

float celsius_to_fahrenheit(float celsius) {
    return (9.0/5.0) * celsius + 32;
}

float fahrenheit_to_celsius(float fahrenheit) {
    return (5.0/9.0) * (fahrenheit - 32);
}

float celsius_to_kelvin(float celsius) {
    return celsius + 273.15;
}

float kelvin_to_celsius(float kelvin) {
    return kelvin - 273.15;
}
float fahrenheit_to_kelvin(float fahrenheit) {
    return celsius_to_kelvin(fahrenheit_to_celsius(fahrenheit));
}

float kelvin_to_fahrenheit(float kelvin) {
    return celsius_to_fahrenheit(kelvin_to_celsius(kelvin));
}
void categorize_temperature(float celsius) {

    printf("\nTemperature Category: ");

    if (celsius < 0) {
        printf("Freezing\n");
        printf("Advisory: Wear heavy winter clothing.\n");
    }
    else if (celsius < 10) {   
        printf("Cold\n");
        printf("Advisory: Wear a jacket.\n");
    }
    else if (celsius < 25) {   
        printf("Comfortable\n");
        printf("Advisory: Light clothing is fine.\n");
    }
    else if (celsius <= 35) {  
        printf("Hot\n");
        printf("Advisory: Stay hydrated.\n");
    }
    else {                    
        printf("Extreme Heat\n");
        printf("Advisory: Stay indoors and avoid heat exposure.\n");
    }
}

int main() {

    float temperature, convertedTemp, tempInCelsius;
    char inputScale, targetScale;

    while (1) {
        printf("\nEnter temperature value: ");
        if (scanf("%f", &temperature) != 1) {
            printf("Invalid temperature input.\n");
            return 1;
        }
        printf("Enter input scale (F/C/K): ");
        scanf(" %c", &inputScale);
        inputScale = toupper(inputScale);
        printf("Enter target scale (F/C/K): ");
        scanf(" %c", &targetScale);
        targetScale = toupper(targetScale);
        if ((inputScale != 'F' && inputScale != 'C' && inputScale != 'K') ||
            (targetScale != 'F' && targetScale != 'C' && targetScale != 'K')) {
            printf("Error: Invalid scale selection.\n");
            continue;
        }

        if (inputScale == targetScale) {
            printf("Error: Cannot convert to the same scale.\n");
            continue;
        }
        if (inputScale == 'K' && temperature < 0) {
            printf("Error: Kelvin cannot be negative.\n");
            continue;
        }
        if (inputScale == 'C') {
            tempInCelsius = temperature;
        }
        else if (inputScale == 'F') {
            tempInCelsius = fahrenheit_to_celsius(temperature);
        }
        else { // K
            tempInCelsius = kelvin_to_celsius(temperature);
        }
        if (targetScale == 'C') {
            convertedTemp = tempInCelsius;
        }
        else if (targetScale == 'F') {
            convertedTemp = celsius_to_fahrenheit(tempInCelsius);
        }
        else { // K
            convertedTemp = celsius_to_kelvin(tempInCelsius);
        }

        printf("\nConverted Temperature: %.2f %c\n", convertedTemp, targetScale);
        categorize_temperature(tempInCelsius);

        break; 
    }

    return 0;
}