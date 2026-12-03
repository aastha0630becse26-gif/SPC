//Character is alphabet or not

#include <stdio.h>
#include <ctype.h>
int main()
{
    char ch;
    scanf("%c",&ch);
    if(isalpha(ch)){
        printf("yes");
    }
    else{
        printf("no");
    }
    return 0;
}
