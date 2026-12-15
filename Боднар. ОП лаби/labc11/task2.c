#include <stdio.h>

struct laptop{
    char brand[20];
    float display;
    char resolution[20];
    char cpu[20];
    int ram;
    char storage[10];
    int disk;
    char gpu[20];
    int battery;
    int price;
};

int main(){
    int b;

    struct laptop a[7] = {
    {"Apple", 13.6, "2560x1664", "M2", 8, "SSD", 256, "Apple M2", 52, 38500},
    {"MSI", 17.3, "2560x1440", "i9", 32, "SSD", 1024, "RTX4070", 99, 78000},
    {"Samsung", 16.0, "2880x1800", "Ultra7", 32, "SSD", 1024, "Intel Arc", 76, 53000},
    {"Huawei", 14.2, "3120x2080", "i7", 16, "SSD", 1024, "Intel Iris", 60, 42000},
    {"Microsoft", 13.5, "2256x1504", "i5", 8, "SSD", 256, "Intel Iris", 47, 31500},
    {"Razer", 18.0, "2560x1600", "i9", 64, "SSD", 2048, "RTX4090", 91, 125000},
    {"LG", 16.0, "2560x1600", "Ultra5", 32, "SSD", 2048, "Intel Arc", 80, 57000}
};
    


    printf("Brand Display Resolution CPU RAM Storage Disk GPU Battery Price\n");

    for(int i = 0; i < 7; i++){
        printf("%d. ", i+1);
        printf("%s ", a[i].brand);
        printf("%.1f ", a[i].display);
        printf("%s ", a[i].resolution);
        printf("%s ", a[i].cpu);
        printf("%d ", a[i].ram);
        printf("%s ", a[i].storage);
        printf("%d ", a[i].disk);
        printf("%s ", a[i].gpu);
        printf("%d ", a[i].battery);
        printf("%d\n", a[i].price);
    }

    printf("Choose laptop: ");
    scanf("%d", &b);

    if(b >= 1 && b <= 7){
        b = b-1;

        printf("Brand: %s\n", a[b].brand);
        printf("Display: %.1f\n", a[b].display);
        printf("Resolution: %s\n", a[b].resolution);
        printf("CPU: %s\n", a[b].cpu);
        printf("RAM: %d\n", a[b].ram);
        printf("Storage: %s\n", a[b].storage);
        printf("Disk: %d\n", a[b].disk);
        printf("GPU: %s\n", a[b].gpu);
        printf("Battery: %d\n", a[b].battery);
        printf("Price: %d\n", a[b].price);
    }
    else{
        printf("Error\n");
    }

    return 0;
}