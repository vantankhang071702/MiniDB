#include <stdio.h>
#include "page.h"
#include "stdlib.h"

int main() {
    Page* pPage = (Page *)malloc(PAGE_SIZE);
    FILE* file = fopen("MYREL.bin", "ab");
    fwrite(pPage, PAGE_SIZE, 1, file);
    fclose(file);
    free(pPage);
    return 1;
}