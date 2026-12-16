#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("sample.bin", "rb");

    if (fp == NULL)
    {
        printf("NG\n");
        return 0;
    }

    unsigned char data[1024];

    int size = fread(data, 1, sizeof(data), fp);

    int idx;
    scanf("%d", &idx);

    if (0 <= idx && idx < size)
    {
        printf("%02x\n", data[idx]);
    }
    else
    {
        printf("NG\n");
    }

    fclose(fp);

    return 0;
}
