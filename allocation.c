#include <stdio.h>

extern void write(int fd, const char * text, int length);
extern void * sbrk(int size);
extern char edata;


int len(const char * text)
{
    int i, r = 0;
    i = 0;

    for(;;)
    {
        if(text[i] == 0) {return r;}
        i++;
        r++;
    }
    return -2;
}

int main(int n, char * args[])
{
    printf("1 - Section Data: %10p\n", &edata);
    char * errorMsg = "Give me a word in argv[1], pls.\n";
    if(n < 2) {write(1, errorMsg, len(errorMsg)); return -1;}

    printf("2 - Program break: %10p\n", sbrk(0));
    int textoLen = len(args[1]);
    char * ptr = (char *)sbrk(textoLen + 6);


    printf("3 - Program break (após sbrk): %10p\n", sbrk(0));
    for(int i = 0; i < (textoLen + 6); i++) {ptr[i] = 0;}

    ptr[0] = 'o';
    ptr[1] = 'l';
    ptr[2] = 'a';
    ptr[3] = 32;

    for(int i = 4; i < textoLen + 4; i++)
    {
        *(ptr + i) = args[1][i - 4];
    }

    ptr[4 + textoLen] = 10;
    ptr[5 + textoLen] = 0;

    write(1, ptr, 5 + textoLen);

    return 0;
}
