#include <stdio.h>

#define N 8

struct laptop {
    char maker[20];       
    float screen;      
    char resolution[16];  
    char cpu[24];       
    int ram;             
    char storage_type[8];  
    int storage_size;      
    char gpu[24];          
    int battery;           
    int price;        
};


void show_laptop(const struct laptop *p) {
    printf("\n===== Параметри ноутбука =====\n");
    printf("Виробник:                  %s\n", p->maker);
    printf("Розмір дисплея:            %.1f\"\n", p->screen);
    printf("Роздільна здатність:       %s\n", p->resolution);
    printf("Тип процесора:             %s\n", p->cpu);
    printf("Оперативна пам'ять:        %d ГБ\n", p->ram);
    printf("Тип накопичувача:          %s\n", p->storage_type);
    printf("Обсяг диска:               %d ГБ\n", p->storage_size);
    printf("Тип відеокарти:            %s\n", p->gpu);
    printf("Ємність акумулятора:       %d Вт·год\n", p->battery);
    printf("Ціна:                      %d грн\n", p->price);
}

int main(void) {
    struct laptop list[N] = {
        {"Lenovo IdeaPad 3", 15.6f, "1920x1080", "Intel Core i5-1235U", 8,  "SSD", 512,  "Intel Iris Xe",    45, 24999},
        {"ASUS VivoBook 15", 15.6f, "1920x1080", "AMD Ryzen 5 5500U",   16, "SSD", 512,  "AMD Radeon",      42, 23499},
        {"Acer Aspire 5",    15.6f, "1920x1080", "Intel Core i3-1215U", 8,  "SSD", 256,  "Intel UHD",       50, 19999},
        {"HP Pavilion 14",   14.0f, "1920x1080", "Intel Core i7-1255U", 16, "SSD", 1024, "Intel Iris Xe",    43, 32999},
        {"Dell G15",         15.6f, "1920x1080", "Intel Core i5-12500H",16, "SSD", 512,  "NVIDIA RTX 3050",  56, 39999},
        {"MSI Katana 15",    15.6f, "2560x1440", "Intel Core i7-12650H",16, "SSD", 1024, "NVIDIA RTX 4060",  53, 54999},
        {"Apple MacBook Air",13.6f, "2560x1664", "Apple M2",            8,  "SSD", 256,  "Apple M2 GPU",    52, 49999},
        {"Lenovo ThinkPad E14",14.0f,"1920x1200","AMD Ryzen 7 5825U",   16, "SSD", 512,  "AMD Radeon",      57, 36999}
    };
    int choice, i;


    printf("\n%-3s %-20s %-7s %-12s %-24s %-5s %-8s\n",
           "No", "Maker", "Screen", "Resolution", "CPU", "RAM", "Price");
    printf("--------------------------------------------------------------------------------\n");
    for (i = 0; i < N; i++) {
        printf("%-3d %-20s %-7.1f %-12s %-24s %-5d %-8d\n",
               i + 1, list[i].maker, list[i].screen, list[i].resolution,
               list[i].cpu, list[i].ram, list[i].price);
    }

    do {
        printf("\nОберіть номер ноутбука (1-%d, 0 - вихід): ", N);
        if (scanf("%d", &choice) != 1) {
            while (getchar() != '\n');
            choice = -1;
            continue;
        }
        if (choice >= 1 && choice <= N)
            show_laptop(&list[choice - 1]);
        else if (choice != 0)
            printf("Невірний номер!\n");
    } while (choice != 0);

    return 0;
}