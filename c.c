#include<stdio.h>
#include<string.h>
union book{
    int no;
    char author[50];
    float price;
};
int main(){
    union book avengers;
    avengers.no=7;
    printf("%d\n",avengers.no);
}