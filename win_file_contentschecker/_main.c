#include <stdio.h>
#include <string.h>
#include <stdlib.h>

char reads[1024] = "0";
char input[1024];
int i = 0;

int main(){
    system("cls");

printf("type your file location: ");
fgets(input, sizeof(input), stdin);
input[strcspn(input, "\n")] = '\0';


FILE *fp = fopen(input, "r");

if(fp == NULL){
    printf("Error opening: \033[31m%s\033[0m\n\nMake sure to input the location of the file and make sure its not in used.\n", input);
    printf("returning error.\n");
    return 1;
}

printf("opening: %s\n\nCONTENTS:\n\n", input);

while(fgets(reads, sizeof(reads), fp)){
printf("%s", reads);
}
fclose(fp);
return 0;
}