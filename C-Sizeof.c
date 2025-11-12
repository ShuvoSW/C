#include <stdio.h>
int main()
{
    int Myint;
    float Myfloat;
    double Mydouble;
    char Mychar;

    printf ("%lu\n",sizeof(Myint));
    printf ("%lu\n",sizeof(Myfloat));
    printf ("%lu\n",sizeof(Mydouble));
    printf ("%lu",sizeof(Mychar));
    return 0;
}
