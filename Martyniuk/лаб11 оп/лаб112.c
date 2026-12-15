#include <stdio.h>

#define COUNT 7


struct Laptop {
    char brand[25];         
    float displaySize;      
    char resolution[15];    
    char cpu[25];           
    int ram;                
    char storageType[10];   
    int storageSize;        
    char gpu[25];          
    int battery;            
    float price;            
};

int main(void) {
    struct Laptop laptops[COUNT] = {
        {"ASUS ROG Strix",    15.6, "1920x1080", "Intel Core i7-13650HX", 16, "SSD", 1024, "RTX 4060 8GB",   90, 54999.0},
        {"Apple MacBook Air", 13.6, "2560x1664", "Apple M2",              8,  "SSD", 256,  "Apple 8-core",   52, 43500.0},
        {"Lenovo Legion 5",   16.0, "2560x1600", "AMD Ryzen 7 7745HX",    32, "SSD", 1024, "RTX 4070 8GB",   80, 62000.0},
        {"HP Pavilion 15",    15.6, "1920x1080", "AMD Ryzen 5 7530U",     16, "SSD", 512,  "Radeon Vega 7",  41, 23999.0},
        {"Acer Nitro V 15",   15.6, "1920x1080", "Intel Core i5-13420H",  16, "SSD", 512,  "RTX 4050 6GB",   57, 36499.0},
        {"Dell XPS 13",       13.4, "1920x1200", "Intel Core i7-1250U",   16, "SSD", 512,  "Iris Xe",        51, 48900.0},
        {"MSI Katana 17",     17.3, "1920x1080", "Intel Core i7-13620H",  16, "SSD", 1024, "RTX 4060 8GB",   53, 49500.0}
    };

    
    printf("=== Каталог доступних ноутбуків ===\n");
    printf("%-3s | %-18s | %-6s | %-21s | %-5s | %-10s\n", 
           "№", "Виробник", "Екран", "Процесор", "ОЗП", "Ціна (грн)");
    printf("-----------------------------------------------------------------------------\n");

    for (int i = 0; i < COUNT; i++) {
        printf("%-3d | %-18s | %-5.1f\" | %-21s | %-3dГБ | %-10.2f\n",
               i + 1,
               laptops[i].brand,
               laptops[i].displaySize,
               laptops[i].cpu,
               laptops[i].ram,
               laptops[i].price);
    }

    
    int choice;
    printf("\nВведіть номер ноутбука (1-%d) для перегляду всіх параметрів: ", COUNT);
    scanf("%d", &choice);

    if (choice >= 1 && choice <= COUNT) {
        struct Laptop selected = laptops[choice - 1];
        printf("\n=== Детальні характеристики #%d ===\n", choice);
        printf("Виробник:                    %s\n", selected.brand);
        printf("Розмір дисплея:              %.1f\"\n", selected.displaySize);
        printf("Роздільна здатність дисплея: %s\n", selected.resolution);
        printf("Тип процесора:               %s\n", selected.cpu);
        printf("Розмір оперативної пам'яті:  %d ГБ\n", selected.ram);
        printf("Тип накопичувача:            %s\n", selected.storageType);
        printf("Обсяг диска:                 %d ГБ\n", selected.storageSize);
        printf("Тип відеокарти:              %s\n", selected.gpu);
        printf("Ємність акумулятора:         %d Вт*год\n", selected.battery);
        printf("Ціна:                        %.2f грн\n", selected.price);
    } else {
        printf("Помилка: ноутбука з таким номером не існує.\n");
    }

    return 0;
}