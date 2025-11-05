#include <stdio.h>

int main() {
    int n, i, j, temp, id;

  
    scanf("%d", &n);
    int gia[n];

   
    for (i = 0; i < n; i++) {
        scanf("%d", &gia[i]);
    }

   
    scanf("%d", &id);

   
    if (id < 0 || id >= n) {
        printf("Ma san pham khong hop le!\n");
        return 0;
    }

  
    printf("Gia cua san pham voi ma ID %d: %d\n", id, gia[id]);

 
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (gia[j] > gia[j + 1]) {
                temp = gia[j];
                gia[j] = gia[j + 1];
                gia[j + 1] = temp;
            }
        }
    }

   
    printf("Danh sach gia san pham sau khi sap xep: ");
    for (i = 0; i < n; i++) {
        printf("%d ", gia[i]);
    }
    printf("\n");

    return 0;
}

