#include "func.h

int main(void)
{
    FILE *f = fopen("numbers.txt", "r");
    int len = 0;
    int *arr;
    int new_len;
    if (f == NULL)
    {
        printf("File Error");
        return -1;
    }
    arr = make_arr(f, &len);
    arr = sort_arr(len, arr);
    for (int i = 0; i < len; i++)
    {
        printf("arr[%d] = %d\n", i, arr[i]);
    }
    free(arr);
    return 0;
}
