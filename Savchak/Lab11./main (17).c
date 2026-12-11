/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

struct laptop {
char brand[20];
float disp;
char res[20];
char cpu[20];
int ram;
char disk_type[10];
int disk_gb;
char gpu[20];
int bat;
float price;
};

int main(void) {
struct laptop pcs[7] = {
{"Acer", 15.6, "1920x1080", "Ryzen_5", 16, "SSD", 512, "Radeon", 50, 620.0},
{"Asus", 14.0, "1920x1200", "Core_i5", 16, "SSD", 512, "Iris_Xe", 42, 710.0},
{"Lenovo", 16.0, "1920x1200", "Ryzen_7", 16, "SSD", 1024, "Radeon", 57, 790.0},
{"HP", 15.6, "1920x1080", "Core_i5", 8, "SSD", 512, "Iris_Xe", 41, 540.0},
{"Dell", 13.3, "2560x1600", "Core_i7", 16, "SSD", 512, "Iris_Xe", 54, 980.0},
{"MSI", 15.6, "1920x1080", "Core_i5", 16, "SSD", 512, "RTX_4050", 53, 890.0},
{"Apple", 13.6, "2560x1664", "M2", 16, "SSD", 256, "Apple_GPU", 52, 1050.0}
};
int n, i;
printf("No | Brand | Disp | Res | CPU | RAM | Disk | Size | GPU | Bat | Price\n");
for (i = 0; i < 7; i++) {
    printf("%d | %s | %.1f | %s | %s | %d | %s | %d | %s | %d | %.1f\n",
           i + 1, pcs[i].brand, pcs[i].disp, pcs[i].res, pcs[i].cpu,
           pcs[i].ram, pcs[i].disk_type, pcs[i].disk_gb, pcs[i].gpu,
           pcs[i].bat, pcs[i].price);
}

printf("\nEnter laptop number (1-7): ");
scanf("%d", &n);

if (n >= 1 && n <= 7) {
    i = n - 1;
    printf("\nBrand: %s\n", pcs[i].brand);
    printf("Display: %.1f\n", pcs[i].disp);
    printf("Resolution: %s\n", pcs[i].res);
    printf("CPU: %s\n", pcs[i].cpu);
    printf("RAM: %d GB\n", pcs[i].ram);
    printf("Storage type: %s\n", pcs[i].disk_type);
    printf("Storage size: %d GB\n", pcs[i].disk_gb);
    printf("GPU: %s\n", pcs[i].gpu);
    printf("Battery: %d Wh\n", pcs[i].bat);
    printf("Price: %.1f\n", pcs[i].price);
} else {
    printf("Wrong number!\n");
}

return 0;
}