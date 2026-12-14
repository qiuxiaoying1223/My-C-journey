#include <stdio.h>
union Data {
    int i;
    char c;
};

int main() {
    union Data d;
     d.i = 65; 
    printf("存入整数 65 后，共用体里的字符变成了: %c\n", d.c);
    
    return 0;
}
