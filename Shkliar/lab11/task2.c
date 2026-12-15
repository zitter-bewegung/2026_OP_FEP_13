#include <stdio.h>
#include <windows.h>
#define N 8
struct Laptop {
    char maker[10];
    float display;
    char res[20];
    char cpu[30];
    char ram[10];
    char storagetype[10];
    char storage[10];
    char gpu[25];
    int battery;
    char price[20];
};

void print_laptop(const struct Laptop * l) {
printf("Виробник: %s\n", l->maker);
printf("Дісплей: %.1f\n", l->display);
printf("Роздільна здатність: %s\n", l->res);
printf("Процессор: %s\n", l->cpu);
printf("Оперативна пам'ять: %s\n", l->ram);
printf("Тип накопичувача: %s\n", l->storagetype);
printf("Обсяг диска: %s\n", l->storage);
printf("Відеокарта: %s\n", l->gpu);
printf("Акумулятор: %d\n", l->battery);
printf("Ціна: %s\n", l->price);
}

int main(void) {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

struct Laptop pc[N] = {
{"Lenovo", 15.6, "1920x1080", "Intel Core i5", "16GB", "SSD", "512GB", "Intel Iris Xe", 57, "27999₴"},
{"ASUS",   14.0, "1920x1200", "AMD Ryzen 5", "16GB", "SSD", "512GB", "AMD Radeon", 50, "26500₴"},
{"HP", 15.6, "1920x1080", "AMD Ryzen 5", "16GB", "SSD", "512GB", "AMD Radeon", 41, "43999₴"},
{"Acer", 15.6, "1920x1080", "AMD Ryzen 5", "16GB", "SSD", "512GB", "NVIDIA GeForce RTX 4050", 57, "59999₴"},
{"Dell", 13.3, "1920x1080", "Intel Core i5", "16GB", "SSD", "256GB", "Intel Iris Xe", 42, "19124₴"},
{"ASUS", 15.6, "1920x1080", "AMD Ryzen 7", "16GB", "SSD", "512GB", "NVIDIA GeForce RTX 3050", 48, "65999₴"},
{"Lenovo", 15.6, "1920x1080", "AMD Ryzen 5", "16GB", "SSD", "512GB", "AMD Radeon", 47, "36999₴"},
{"ASUS", 15.6, "1920x1080", "Intel Core i3", "16GB", "SSD", "512GB", "Intel UHD Graphics", 42, "35999₴"}
};
printf("%-3s %-17s %-9s %-14s %-20s %-10s %-15s %-9s %-34s %-9s %-10s\n", "№", "Виробник", "Дісплей", "Роздільна здатність", "Процессор", "Оперативна пам'ять", "Тип накопичувача", "Обсяг диска", "Відеокарта", "Акумулятор", "Ціна");

for (int i = 0; i < N; i++) {
printf("%-3d %-9s %-10.1f %-14s %-20s %-10s %-15s %-15s %-24s %-5d %-6s\n", i + 1, pc[i].maker, pc[i].display, pc[i].res, pc[i].cpu, pc[i].ram, pc[i].storagetype, pc[i].storage, pc[i].gpu, pc[i].battery, pc[i].price);
}

int choice;
while (1) {
printf("Виберіть модель: ");
scanf("%d", &choice);

if (choice >= 1 && choice <= N) {
    print_laptop(&pc[choice - 1]);
    break;
}
    printf("невідомий номер\n");

}
return 0;
}