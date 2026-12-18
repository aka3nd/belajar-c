#include <stdio.h>
#include <stdlib.h>

void bersihkan(void)
{
    printf("Fungsi atexit dijalankan\n");
}

int main(void)
{
    atexit(bersihkan);

    printf("Program dimulai\n");

    _Exit(EXIT_SUCCESS);

    return EXIT_SUCCESS;
}
