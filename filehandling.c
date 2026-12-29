#include<stdio.h>

int main()
{
FILE *fp;
char ch;

fp = fopen("data.txt", "a");

fprintf(fp , "\n34 , 42 , 44 , 55 , 12");

fclose(fp);

fp = fopen("data.txt" , "r");
  ch = fgetc(fp);
  printf("%c", ch);

fclose(fp);
 
  return 0;
}