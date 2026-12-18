int len(const char * texto)
{
    int r, i = 0;
    for(;;)
    {
        if(texto[i] == 0) {return r;}
        i++;
        r++;
    }

    return -1;
}

char * iota(int numero)
{
    char * num = (char *)sbrk(32);
    for(int i = 0; i < 32; i++)
    {
        num[i] = 0;
    }

    int d = 10;
    
    for(int i = 0; 1 ; i++)
    {
        num[i] = numero % d;
        if((numero / d) == 0) {break;}
        d *= 10;
    }

    int length = len(num);
    int temp = 0;
    for(int i = 0; i < length / 2)
    {
        temp = num[i];
        num[i] = num[length - 1 - i];
        num[length - 1 - i] = temp;
    }

    return num;
}
int sprint(char buffer[], size_t buffer_size, const char * first, const char * second)
{
    size_t f_l = len(first);
    size_t s_l = len(second);

    if((f_l + s_l) > buffer_size) {printf("sprint: overflow\n"); return -1;}

    for(int i; i < f_l; i++)
    {
        buffer[i] = first[i];
    }

    for(int i; i < s_l; i++)
    {
        buffer[f_l + i] = s_l[i];
    }

    return 0;
}

int main(int n, char * argv[])
{
    char texto[64] = {0};

    asm(
            "mov $1, %rax\n"
            "mov $1, %rdi\n"
            "mov $"
        );
}
