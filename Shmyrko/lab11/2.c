#include <stdio.h>
#include <stdlib.h>
#define MAXLEN 64

typedef struct {
    char brand[MAXLEN];
    double display_size;
    char resolution[MAXLEN];
    char cpu[MAXLEN];
    int ram_gb;
    char storage_type[MAXLEN];
    int storage_gb;
    char gpu_type[MAXLEN];
    int battery_wh;
    int price_uah;
} Laptop;
int read_key(void) {
    system("stty -icanon -echo");

    int ch=getchar();
    int key=0;

    if (ch == 27 && getchar() == '[') {
        int arrow = getchar();
        if (arrow == 'A') key = 1;
        if (arrow == 'B') key = 2;
    } else if (ch == '\n' || ch == '\r') {
        key=3;
    }
    system("stty icanon echo");
    return key;
}

int main(void) {
    Laptop list[] = {
        {"Apple MacBook Air", 13.6, "2560x1664", "Apple M3",16, "SSD",  512, "Integrated", 53,54999},
        {"ASUS ROG Zephyrus", 14.0, "2880x1800", "Ryzen 9 8945HS",32, "SSD", 1024, "Discrete",73, 78999},
        {"Lenovo ThinkPad X1",14.0, "1920x1200", "Intel Core Ultra 7",16,"SSD",512, "Integrated",57,68500},
        {"Acer Nitro V 15",   15.6, "1920x1080", "Intel Core i5",16, "SSD",512, "Discrete",57,34999},
        {"HP Victus 16",16.1, "1920x1080", "Ryzen 7 7840HS",16, "SSD", 1024, "Discrete",70,45999},
        {"Dell XPS 15",15.6, "3456x2160", "Intel Core i7",32, "SSD", 1024, "Discrete",86, 84000},
        {"MSI Katana 17",17.3, "1920x1080", "Intel Core i7",16, "SSD",1024, "Discrete",53,51999},
        {"Lenovo IdeaPad 3", 15.6, "1920x1080", "Ryzen 5 7520U",8, "SSD", 256, "Integrated", 47,19999}
    };

    int n = sizeof(list) / sizeof(list[0]);
    int selected = 0;

    while (1) {
        system("clear");
        printf("Оберіть ноутбук стрілками (Вгору/Вниз) та натисніть Enter:\n\n");


        printf("   %-18s | %-5s | %-10s | %-18s | %-4s | %-4s | %-6s | %-10s | %-5s | %-8s\n","Виробник", "Екран", "Роздільн.", "Процесор", "ОЗП", "Тип", "Диск", "Відеокарта", "АКБ", "Ціна");
        printf("--------------------------------------------------------------------------------------------------------------------\n");
        for (int i = 0; i < n; i++) {
            if (i == selected) {
                printf("-> ");
            } else {
                printf("   ");
            }
            printf("%-18s | %4.1f\" | %-10s | %-18s | %2dGB | %-4s | %4dGB | %-10s | %3dWh | %6d грн\n",
                   list[i].brand,
                   list[i].display_size,
                   list[i].resolution,
                   list[i].cpu,
                   list[i].ram_gb,
                   list[i].storage_type,
                   list[i].storage_gb,
                   list[i].gpu_type,
                   list[i].battery_wh,
                   list[i].price_uah);
        }

        int key = read_key();
        if (key == 1) {
            selected = (selected - 1 + n) % n;
        } else if (key == 2) {
            selected = (selected + 1) % n;
        } else if (key == 3) {
            break;
        }
    }
    system("clear");
    Laptop chosen = list[selected];
    printf("=== ОБРАНИЙ НОУТБУК ===\n\n");
    printf("Виробник:                    %s\n", chosen.brand);
    printf("Розмір дисплея:              %.1f\"\n", chosen.display_size);
    printf("Роздільна здатність дисплея: %s\n", chosen.resolution);
    printf("Тип процесора:               %s\n", chosen.cpu);
    printf("Розмір оперативної пам'яті:  %d ГБ\n", chosen.ram_gb);
    printf("Тип накопичувача:            %s\n", chosen.storage_type);
    printf("Обсяг диска:                 %d ГБ\n", chosen.storage_gb);
    printf("Тип відеокарти:              %s\n", chosen.gpu_type);
    printf("Ємність акумулятора:         %d Вт·год\n", chosen.battery_wh);
    printf("Ціна:                        %d грн\n", chosen.price_uah);

    return 0;
}
