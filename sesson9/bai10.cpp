#include <stdio.h>

int main() {
    int a[] = {3, 5, 2, 3, 8, 5, 3, 2, 5, 8, 8}; 
    int n = sizeof(a) / sizeof(a[0]);
    int dem[100] = {0};  
    int maxDem = 0;

  
    for (int i = 0; i < n; i++) {
        dem[i] = 1; 
        for (int j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                dem[i]++;
                a[j] = -1;
            }
        }
        if (a[i] != -1 && dem[i] > maxDem) {
            maxDem = dem[i];
        }
    }

   
    printf("Cac phan tu xuat hien nhieu nhat (%d lan): ", maxDem);
    for (int i = 0; i < n; i++) {
        if (a[i] != -1 && dem[i] == maxDem) {
            printf("%d ", a[i]);
        }
    }
    printf("\n");

    return 0;
}

