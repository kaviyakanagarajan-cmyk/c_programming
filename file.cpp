#include<stdio.h>
int main() {
    FILE *fp;
    char s[100];
    char c;

    fp = fopen("text.txt","w");
    fputs("Hello world",fp);
    fputc('f',fp);
    fclose(fp);
    
    fp = fopen("text.txt", "r");
    fgets(s,6,fp);
    printf("%s",s);
    fclose(fp);
}