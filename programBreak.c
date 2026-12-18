#include <unistd.h>
#include <stdio.h>

int main(int n, char * argv[])
{
    void * program_break = sbrk(0);

    printf("O endereço que do final da região bss (basicamente o final da região dos dados do programa que não são código) está em: %p\n", program_break);

    return 0;
}
