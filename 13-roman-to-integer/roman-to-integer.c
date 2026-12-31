#include <string.h>
int valuechar(char c)
{
    int value ;
    switch(c)
    {
        case 'I':
                value = 1;
                break;

        case 'V':
                value = 5;
                break;

        case 'X':
                value = 10;
                break;

        case 'L':
                value = 50;
                break;

        case 'C':
                value = 100;
                break;

        case 'D':
                value = 500;
                break;

        case 'M':
                value = 1000;
                break;
        case '\0':
                value = 0 ;
                break ;
    }
    return value ;
}
int romanToInt(char* s) {
    int i, sum = 0 ;
    for(i = 0 ; s[i] != '\0' ; i++)
    {
        if(valuechar(s[i]) > valuechar(s[i + 1]))
            sum +=valuechar(s[i]) ;
        else if(valuechar(s[i]) == valuechar(s[i + 1]))
            sum +=valuechar(s[i]) ;
        else 
            sum -=valuechar(s[i]) ;
    } 

    return sum ;
}