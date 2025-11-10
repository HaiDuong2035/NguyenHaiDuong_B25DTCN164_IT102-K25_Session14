#include <stdio.h>
#include <math.h>
void nhapMang(int a[], int *n);
void xuatMang(int a[], int n);
void chenPhanTu(int a[], int n, int pos, int value);
void suaPhanTu(int a[], int n, int pos, int value);
void xoaPhanTu(int a[], int n, int pos);
void sapXepTang(int a[], int n);
void sapXepGiam(int a[], int n);
int timKiemTuyenTinh(int a[], int n, int x);
int timKiemNhiPhan(int a[], int n, int x);
int main() {
    int a[100], n = 0, choice, pos, value, kq;
    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap so phan tu va gia tri\n");
        printf("2. Xuat mang\n");
        printf("3. Them phan tu\n");
        printf("4. Sua phan tu\n");
        printf("5. Xoa phan tu\n");
        printf("6. Sap xep (a: giam, b: tang)\n");
        printf("7. Tim kiem (a: tuyen tinh, b: nhi phan)\n");
        printf("8. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);
        switch(choice) {
            case 1:
                nhapMang(a, &n);
                break;
            case 2:
                xuatMang(a, n);
                break;
            case 3:
                printf("Nhap vi tri can chen (0-%d): ", n);
                scanf("%d", &pos);
                printf("Nhap gia tri can chen: ");
                scanf("%d", &value);
                chenPhanTu(a, n, pos, value);
                n++;
                break;
            case 4:
                printf("Nhap vi tri can sua (0-%d): ", n-1);
                scanf("%d", &pos);
                printf("Nhap gia tri moi: ");
                scanf("%d", &value);
                suaPhanTu(a, n, pos, value);
                break;
            case 5:
                printf("Nhap vi tri can xoa (0-%d): ", n-1);
                scanf("%d", &pos);
                xoaPhanTu(a, n, pos);
                n--;
                break;
            case 6: {
                char c;
                printf("a. Giam dan\nb. Tang dan\nChon: ");
                scanf(" %c", &c);
                if(c == 'a') sapXepGiam(a, n);
                else sapXepTang(a, n);
                printf("Da sap xep!\n");
                break;
            }
            case 7: {
                char c;
                int x;
                printf("Nhap gia tri can tim: ");
                scanf("%d", &x);
                printf("a. Tuyen tinh\nb. Nhi phan\nChon: ");
                scanf(" %c", &c);

                if(c == 'a')
                    kq = timKiemTuyenTinh(a, n, x);
                else {
                    sapXepTang(a, n);
                    kq = timKiemNhiPhan(a, n, x);
                }

                if(kq == -1) printf("Khong tim thay!\n");
                else printf("Tim thay tai vi tri %d\n", kq);
                break;
            }
            case 8:
                printf("Thoat!\n");
                break;
            default:
                printf("Lua chon sai!\n");
        }

    } while(choice != 8);

    return 0;
}
void nhapMang(int a[], int *n) {
    printf("Nhap so phan tu: ");
    scanf("%d", n);
    for(int i = 0; i < *n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }
}
void xuatMang(int a[], int n) {
    for(int i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
}
void chenPhanTu(int a[], int n, int pos, int value) {
    for(int i = n; i > pos; i--)
        a[i] = a[i-1];
    a[pos] = value;
}

void suaPhanTu(int a[], int n, int pos, int value) {
    a[pos] = value;
}
void xoaPhanTu(int a[], int n, int pos) {
    for(int i = pos; i < n-1; i++)
        a[i] = a[i+1];
}
void sapXepTang(int a[], int n) {
    for(int i = 0; i < n-1; i++)
        for(int j = i+1; j < n; j++)
            if(a[i] > a[j]) {
                int temp = a[i]; a[i] = a[j]; a[j] = temp;
            }
}
void sapXepGiam(int a[], int n) {
    for(int i = 0; i < n-1; i++)
        for(int j = i+1; j < n; j++)
            if(a[i] < a[j]) {
                int temp = a[i]; a[i] = a[j]; a[j] = temp;
            }
}
int timKiemTuyenTinh(int a[], int n, int x) {
    for(int i = 0; i < n; i++)
        if(a[i] == x) return i;
    return -1;
}
int timKiemNhiPhan(int a[], int n, int x) {
    int left = 0, right = n - 1;
    while(left <= right) {
        int mid = (left + right) / 2;
        if(a[mid] == x) return mid;
        if(a[mid] < x) left = mid + 1;
        else right = right - 1;
    }
    return -1;
}
