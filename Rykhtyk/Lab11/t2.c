#include <stdio.h>

#define N 7

struct Laptop {
    char maker[20];
    float display;
    char resolution[15];
    char cpu[25];
    int ram;
    char storageType[8];
    int storageSize;
    char gpu[25];
    int battery;
    int price;
};

void printHeader(void) {
    printf("%-3s %-10s %-8s %-11s %-20s %-6s %-8s %-8s %-22s %-8s %-8s\n",
           "No", "Maker", "Display", "Resolution", "CPU", "RAM",
           "Storage", "Disk", "GPU", "Battery", "Price");
}

void printRow(int no, struct Laptop *l) {
    printf("%-3d %-10s %-8.1f %-11s %-20s %-6d %-8s %-8d %-22s %-8d %-8d\n",
           no, l->maker, l->display, l->resolution, l->cpu, l->ram,
           l->storageType, l->storageSize, l->gpu, l->battery, l->price);
}

int main(void) {
    struct Laptop laptops[N] = {
        {"Lenovo", 15.6f, "1920x1080", "Intel Core i5-1235U", 16, "SSD", 512, "Intel Iris Xe", 57, 28500},
        {"ASUS", 15.6f, "1920x1080", "AMD Ryzen 5 5500U", 8, "SSD", 256, "AMD Radeon", 42, 24900},
        {"HP", 14.0f, "1920x1080", "Intel Core i7-1255U", 16, "SSD", 1000, "Intel Iris Xe", 41, 35900},
        {"Acer", 17.3f, "1920x1080", "Intel Core i5-12500H", 16, "SSD", 512, "NVIDIA RTX 3060", 57, 33700},
        {"Dell", 15.6f, "1920x1080", "Intel Core i3-1115G4", 8, "HDD", 1000, "Intel UHD", 43, 18900},
        {"MSI", 15.6f, "2560x1440", "AMD Ryzen 7 6800H", 32, "SSD", 1000, "NVIDIA RTX 3080", 90, 52900},
        {"Apple", 13.3f, "2560x1600", "Apple M2", 8, "SSD", 256, "Apple M2 GPU", 56, 47900}
    };
    int choice;

    printHeader();
    for (int i = 0; i < N; i++) {
        printRow(i + 1, &laptops[i]);
    }

    printf("\nSelect laptop number (1-%d): ", N);
    scanf("%d", &choice);

    if (choice < 1 || choice > N) {
        printf("Wrong number\n");
        return 1;
    }

    struct Laptop *p = &laptops[choice - 1];
    printf("\nManufacturer: %s\n", p->maker);
    printf("Display size: %.1f\"\n", p->display);
    printf("Resolution: %s\n", p->resolution);
    printf("CPU: %s\n", p->cpu);
    printf("RAM: %d GB\n", p->ram);
    printf("Storage type: %s\n", p->storageType);
    printf("Disk size: %d GB\n", p->storageSize);
    printf("GPU: %s\n", p->gpu);
    printf("Battery: %d Wh\n", p->battery);
    printf("Price: %d UAH\n", p->price);

    return 0;
}