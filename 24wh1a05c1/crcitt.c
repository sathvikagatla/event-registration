#include <stdio.h>
#include <string.h>

void xorOperation(char data[], char divisor[]) {
    int len = strlen(divisor);

    for (int i = 0; i <= strlen(data) - len; i++) {
        if (data[i] == '1') {
            for (int j = 0; j < len; j++) {
                data[i + j] = (data[i + j] == divisor[j]) ? '0' : '1';
            }
        }
    }
}

int main() {
    char data[100], temp[150], codeword[150];
    char divisor[] = "10001000000100001";   // CRC-CCITT

    printf("Enter data bits: ");
    scanf("%s", data);

    strcpy(temp, data);

    for (int i = 0; i < 16; i++)
        strcat(temp, "0");

    strcpy(codeword, temp);

    xorOperation(temp, divisor);

    int start = strlen(data);

    printf("\nCRC = ");
    for (int i = start; i < start + 16; i++) {
        printf("%c", temp[i]);
        codeword[i] = temp[i];
    }

    printf("\nCodeword = %s\n", codeword);

    return 0;
}
