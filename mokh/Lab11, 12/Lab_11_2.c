#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_LAPTOPS 7

#ifdef _WIN32
#include <windows.h>
#endif


struct Laptop
{
    char brand[10];                 //Виробник
    double displaySize;             //Розмір дисплея
    char displayResolution[15];     //Роздільна здатність дисплея
    char cpuType[30];               //Тип процесора
    int ramSize;                    //Розмір оперативної пам'яті
    char storageType[5];            //Тип накопичувача
    int storageCapacity;            //Обсяг диска
    char gpuType[15];               //Тип відеокарти
    int batteryCapacity;            //Ємність акумулятора
    double price;                   //Ціна
};

void getLaptop(struct Laptop laptops[])
{
    //Discrete
    laptops[0] = (struct Laptop){ "HP", 16.0, "1920x1200", "Intel Core Ultra 7", 24, "SSD", 512, "Integrated", 56, 75600 };
    laptops[1] = (struct Laptop){ "HP", 16.0, "2560x1600", "Intel Core Ultra 7", 32, "SSD", 1024, "Integrated", 62, 98300 };
    laptops[2] = (struct Laptop){ "Asus", 15.6, "1920x1080", "Intel Core 7-350", 16, "SSD", 1024, "Integrated", 42, 71500 };
    laptops[3] = (struct Laptop){ "Asus", 17.3, "1920x1080", "Intel Core 5-210H", 16, "SSD", 512, "Discrete", 56, 63000 };
    laptops[4] = (struct Laptop){ "Dell", 16.0, "2560x1600", "Intel Core Ultra 9 288V", 32, "SSD", 1024, "Integrated", 63, 73000 };
    laptops[5] = (struct Laptop){ "Acer", 16.0, "2560x1600", "Intel Core Ultra 9 290HX Plus", 32, "SSD", 1024, "Discrete", 92, 135000 };
    laptops[6] = (struct Laptop){ "Apple", 14.0, "3024x1964", "Apple M6", 16, "SSD", 1024, "Integrated", 72, 121000 };
}

int main()
{
#ifdef _WIN32
	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);
#endif


    struct Laptop laptops[MAX_LAPTOPS];
    getLaptop(laptops);

    printf("%-5s | %-10s | %-12s | %-20s | %-30s | %-8s | %-12s | %-16s | %-16s | %-16s | %-10s\n",
        "index",
        "brand",
        "displaySize",
        "displayResolution",
        "cpuType",
        "ramSize",
        "storageType",
        "storageCapacity",
        "gpuType",
        "batteryCapacity",
        "price");

    for (int index = 0; index < MAX_LAPTOPS; ++index)
    {
        printf("% -5d | %-10s | %12.1f | %-20s | %-30s | %8d | %-12s | %16d | %-16s | %16d | %10.2f\n",
            index + 1,
            laptops[index].brand,
            laptops[index].displaySize,
            laptops[index].displayResolution,
            laptops[index].cpuType,
            laptops[index].ramSize,
            laptops[index].storageType,
            laptops[index].storageCapacity,
            laptops[index].gpuType,
            laptops[index].batteryCapacity,
            laptops[index].price);
    }
    
    printf("\n");

    int index;
    printf("Enter index: ");
    scanf_s("%d", &index);
    
    if (index <= 0 || index > MAX_LAPTOPS)
    {
        printf("Error: incorrect index.");
        return 1;
    }

    --index;
    printf("% -5d | %-10s | %12.1f | %-20s | %-30s | %8d | %-12s | %16d | %-16s | %16d | %10.2f\n",
        index + 1,
        laptops[index].brand,
        laptops[index].displaySize,
        laptops[index].displayResolution,
        laptops[index].cpuType,
        laptops[index].ramSize,
        laptops[index].storageType,
        laptops[index].storageCapacity,
        laptops[index].gpuType,
        laptops[index].batteryCapacity,
        laptops[index].price);

    return 0;
}