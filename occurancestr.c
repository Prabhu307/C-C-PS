#include <stdio.h>
int main() {
    char str[100] = "mission one zero one";
    int i , count = 0;
    for(i = 0; str[i] != '\0'; i++) {
        if(str[i] == 'o') {
            count++;

        }



    }
    printf("ocurrences = %d" , count);
    return 0;
    

}
