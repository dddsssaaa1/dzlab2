#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <locale.h>

int main() {
    const float JOULES_PER_KILOJOULE = 1000.0f;

    setlocale(LC_CTYPE, ".UTF8");

    float mass, speed;
    printf("Введите массу (кг): ");
    scanf("%f", &mass);
    printf("Введите скорость (м/с): ");
    scanf("%f", &speed);

    float energy = mass * speed * speed / 2.0f;
    float energy_kj = energy / JOULES_PER_KILOJOULE;

    printf("\nРАСЧЕТ КИНЕТИЧЕСКОЙ ЭНЕРГИИ\n");
    printf("================================\n\n");
    printf("УСЛОВИЯ:\n");
    printf("- Формула: E = m * v^2 / 2\n");
    printf("- 1 кДж = %.0f Дж\n\n", JOULES_PER_KILOJOULE);

    printf("РАСЧЕТ:\n");
    printf("- Масса: %8.2f кг\n", mass);
    printf("- Скорость: %8.2f м/с\n", speed);
    printf("- Энергия в Дж: %14.4f Дж\n", energy);
    printf("- Энергия в кДж: %10.4g кДж\n", energy_kj);
    printf("================================\n");

    return 0;
}