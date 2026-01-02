#include <stdio.h>
#include <stdlib.h>

int main()
{
    printf("1 Hello %s world!\n", "my");
    printf("2 Hello %.0s world!\n", "my");
    printf("3 Hello %0s world!\n", "my");
    printf("4 Hello %-1s world!\n", "my");
    printf("5 Hello %s world!\n", "my %s", "beautiful" );
    printf("6 Hello %s world!\n", "my", "beautiful" );
    printf("7 Hello %s %s world!\n", "my", "beautiful" );
    printf("8 Hello %s %s world!\n", "my", "beautiful", "wonderful" );
    printf("9 Hello %.5s %.3s world!\n", "my", "beautiful" );
    printf("10 Hello %.5s %1.2s world!\n", "my", "beautiful" );
    printf("11 Hello %.5s %.05s world!\n", "my", "beautiful" );
    printf("12 Hello %.5s %2s world!\n", "my", "beautiful" );
    printf("13 Hello my \n", "world! %d", 01);
    printf("14 Hello my %s\n", "world! %d", 01);
    printf("15 Hello my %s%d\n",
           "world!", 01);
    //printf("Hello my %s%d\n",01,"world!");
    printf("16 Hello my %d\n",01,printf("world!", printf("%dmy", 101)));
    printf("17 Hello my %d\n",01,printf("world!", printf("my", 101)));
    //printf("Hello my %d\n",01,printf("world!", printf(101,"my")));
    printf("18 call %d\n", 911 );
    printf("19 call %.0d\n", 911 );
    printf("20 call %0d\n", 911 );
    printf("21 call %-2d\n", 911 );
    printf("22 call %.2d\n", 911 );
    printf("23 call %.5d\n", 911 );
    printf("24 call %d\n", "911", 101 );
    printf("25 call %d\n", "911 %d", 101 );
    printf("26 call %d\n", 911, "101" );
    printf("27 call %d\n", 911, "%d", 101 );
    printf("28 call %d %d\n", 91,1 );
    printf("29 call %d %d\n", 91,1,2 );
    // printf("call %d %d\n", 91 1 );
    // printf("call %d %d\n", 91, %d1, 0 );
    printf("30 call %d\n", 91.1 );
    printf("31 call %d%f\n", 91.1 );
    printf("32 call %d %f\n", 91.1,91 );
    printf("33 call %f\n", 911 );
    printf("34 call %f\n", 9.11 );
    printf("35 call %f\n", 9.11123123123 );
    printf("36 call %.3f\n", 9.11123123123 );
    printf("37 call %.0f\n", 9.11123123123 );
    printf("38 call %0f\n", 9.11123123123 );
    printf("39 call %-2f\n", 9.11123123123 );
    printf("40 call %3f\n", 9.11123123123 );
    printf("41 call %2.3f\n", 9.11123123123 );
    printf("42 call %.6f\n", 9.111 );
    printf("43 call %.9f\n", 9.11123123123 );
    printf("44 call %.10f\n", 9.11123123123 );
    printf("45 call %2+2f\n", 9.11123123123 );
    printf("46 call %1*2f\n", 9.11123123123 );
    printf("47 call %4/2f\n", 9.11123123123 );
    printf("48 call %3%2f\n", 9.11123123123 );
    int a=3;
    printf("49 call %%df\n", a, 9.11123123123 );
    return 0;
}
