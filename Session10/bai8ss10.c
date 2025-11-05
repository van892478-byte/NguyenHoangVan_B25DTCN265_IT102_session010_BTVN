#include <stdio.h>

#define MAX 100


void menu() {
    printf("\n================== QUAN LY DANH SACH SO NGUYEN ==================\n");
    printf("1. Them phan tu vao vi tri bat ky\n");
    printf("2. Xoa phan tu o vi tri bat ky\n");
    printf("3. Cap nhat gia tri tai vi tri bat ky\n");
    printf("4. Tim kiem phan tu trong mang\n");
    printf("5. Hien thi mang\n");
    printf("6. Sap xep mang (Bubble Sort)\n");
    printf("0. Thoat chuong trinh\n");
    printf("=================================================================\n");
    printf("Nhap lua chon cua ban: ");
}

int main() {
    int arr[MAX];
    int n = 0; 
    int choice;

    do {
        menu();
        scanf("%d", &choice);

        switch (choice) {
        case 1: { 
            int pos, value;
            printf("Nhap vi tri muon chen (0 - %d): ", n);
            scanf("%d", &pos);
            if (pos < 0 || pos > n) {
                printf("Vi tri khong hop le!\n");
                break;
            }
            printf("Nhap gia tri muon chen: ");
            scanf("%d", &value);
            for (int i = n - 1; i >= pos; i--) {
    		arr[i + 1] = arr[i];
}

            arr[pos] = value;
            n++;
            printf("Da them %d vao vi tri %d.\n", value, pos);
            break;
        }

        case 2: { 
            int pos;
            printf("Nhap vi tri muon xoa (0 - %d): ", n - 1);
            scanf("%d", &pos);
            if (pos < 0 || pos >= n) {
                printf("Vi tri khong hop le!\n");
                break;
            }
            for (int i = pos; i < n - 1; i++) {
                arr[i] = arr[i + 1];
            }
            n--;
            printf("Da xoa phan tu tai vi tri %d.\n", pos);
            break;
        }

        case 3: { 
            int pos, value;
            printf("Nhap vi tri muon cap nhat (0 - %d): ", n - 1);
            scanf("%d", &pos);
            if (pos < 0 || pos >= n) {
                printf("Vi tri khong hop le!\n");
                break;
            }
            printf("Nhap gia tri moi: ");
            scanf("%d", &value);
            arr[pos] = value;
            printf("Da cap nhat vi tri %d thanh %d.\n", pos, value);
            break;
        }

        case 4: { 
            int value, found = 0;
            printf("Nhap gia tri can tim: ");
            scanf("%d", &value);
            for (int i = 0; i < n; i++) {
                if (arr[i] == value) {
                    printf("Tim thay %d tai vi tri %d\n", value, i);
                    found = 1;
                }
            }
            if (!found)
                printf("Khong tim thay gia tri %d trong mang.\n", value);
            break;
        }

        case 5: { 
            printf("Mang hien tai: ");
            for (int i = 0; i < n; i++) {
                printf("%d ", arr[i]);
            }
            printf("\n");
            break;
        }

        case 6: {
            int temp;
            for (int i = 0; i < n - 1; i++) {
                for (int j = 0; j < n - i - 1; j++) {
                    if (arr[j] > arr[j + 1]) {
                        temp = arr[j];
                        arr[j] = arr[j + 1];
                        arr[j + 1] = temp;
                    }
                }
            }
            printf("Da sap xep mang theo thu tu tang dan.\n");
            break;
        }

        case 0:
            printf("Da thoat chuong trinh.\n");
            break;

        default:
            printf("Lua chon khong hop le! Vui long nhap lai.\n");
        }

    } while (choice != 0);

    return 0;
}

