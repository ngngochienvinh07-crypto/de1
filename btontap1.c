#include <stdio.h>
#include <math.h>

int main() {
    int a[100];
    int n = 0;
    int chon;

    do {
        printf("\n========== MENU ==========\n");
        printf("1. Nhap so luong va gia tri phan tu\n");
        printf("2. In cac phan tu trong mang\n");
        printf("3. In cac so nguyen to trong mang\n");
        printf("4. Tim gia tri nho nhat trong mang\n");
        printf("5. Them mot phan tu vao vi tri cu the\n");
        printf("6. Xoa phan tu tai vi tri cu the\n");
        printf("7. Sap xep mang tang dan (Selection Sort)\n");
        printf("8. Kiem tra su ton tai cua phan tu (Binary Search)\n");
        printf("9. Dua so le len truoc, so chan ra sau (giu nguyen thu tu)\n");
        printf("10. Sap xep mang theo thu tu nguoc lai\n");
        printf("0. Thoat\n");
        printf("==========================\n");
        printf("Nhap lua chon: ");
        scanf("%d", &chon);

        switch (chon) {
            case 1: {
                printf("Nhap so luong phan tu (<=100): ");
                scanf("%d", &n);
                for (int i = 0; i < n; i++) {
                    printf("a[%d] = ", i);
                    scanf("%d", &a[i]);
                }
                break;
            }

            case 2: {
                printf("Cac phan tu trong mang: ");
                for (int i = 0; i < n; i++) printf("%d ", a[i]);
                printf("\n");
                break;
            }

            case 3: {
                printf("Cac so nguyen to: ");
                for (int i = 0; i < n; i++) {
                    int x = a[i];
                    if (x < 2) continue;
                    int laNguyenTo = 1;
                    for (int j = 2; j <= sqrt(x); j++)
                        if (x % j == 0) {
                            laNguyenTo = 0;
                            break;
                        }
                    if (laNguyenTo) printf("%d ", x);
                }
                printf("\n");
                break;
            }

            case 4: {
                if (n == 0) {
                    printf("Mang rong!\n");
                    break;
                }
                int min = a[0];
                for (int i = 1; i < n; i++)
                    if (a[i] < min) min = a[i];
                printf("Gia tri nho nhat: %d\n", min);
                break;
            }

            case 5: {
                if (n >= 100) {
                    printf("Mang da day!\n");
                    break;
                }
                int x, pos;
                printf("Nhap vi tri can them (0 -> %d): ", n);
                scanf("%d", &pos);
                printf("Nhap gia tri can them: ");
                scanf("%d", &x);
                if (pos < 0 || pos > n) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }
                for (int i = n; i > pos; i--) a[i] = a[i - 1];
                a[pos] = x;
                n++;
                printf("Da them thanh cong!\n");
                break;
            }

            case 6: {
                int pos;
                printf("Nhap vi tri can xoa (0 -> %d): ", n - 1);
                scanf("%d", &pos);
                if (pos < 0 || pos >= n) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }
                for (int i = pos; i < n - 1; i++) a[i] = a[i + 1];
                n--;
                printf("Da xoa thanh cong!\n");
                break;
            }

            case 7: {
                for (int i = 0; i < n - 1; i++) {
                    int minIndex = i;
                    for (int j = i + 1; j < n; j++)
                        if (a[j] < a[minIndex]) minIndex = j;
                    int temp = a[i];
                    a[i] = a[minIndex];
                    a[minIndex] = temp;
                }
                printf("Mang da sap xep tang dan!\n");
                break;
            }

            case 8: {
                if (n == 0) {
                    printf("Mang rong!\n");
                    break;
                }
                int x, found = 0;
                printf("Nhap phan tu can kiem tra: ");
                scanf("%d", &x);
                int left = 0, right = n - 1;
                while (left <= right) {
                    int mid = (left + right) / 2;
                    if (a[mid] == x) {
                        found = 1;
                        break;
                    } else if (a[mid] < x)
                        left = mid + 1;
                    else
                        right = mid - 1;
                }
                if (found)
                    printf("%d ton tai trong mang.\n", x);
                else
                    printf("%d khong ton tai trong mang.\n", x);
                break;
            }

            case 9: {
                int b[100], k = 0;
                for (int i = 0; i < n; i++)
                    if (a[i] % 2 != 0) b[k++] = a[i];
                for (int i = 0; i < n; i++)
                    if (a[i] % 2 == 0) b[k++] = a[i];
                for (int i = 0; i < n; i++) a[i] = b[i];
                printf("Da dua so le len truoc, so chan ra sau!\n");
                break;
            }

            case 10: {
                for (int i = 0; i < n / 2; i++) {
                    int temp = a[i];
                    a[i] = a[n - i - 1];
                    a[n - i - 1] = temp;
                }
                printf("Da sap xep mang theo thu tu nguoc lai!\n");
                break;
            }

            case 0:
                printf("Thoat chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (chon != 0);

    return 0;
}
