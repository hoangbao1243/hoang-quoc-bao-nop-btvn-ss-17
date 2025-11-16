#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int i, j, length, isPalindrome = 1;

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    length = strlen(str);

    for (i = 0, j = length - 1; i < j; i++, j--) {
        if (str[i] != str[j]) {
            isPalindrome = 0;
            break;
        }
    }

    if (isPalindrome)
        printf("La palindrome\n");
    else
        printf("Khong phai palindrome\n");

    return 0;
}
