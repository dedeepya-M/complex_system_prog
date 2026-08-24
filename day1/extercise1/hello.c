#include<stdio.h>

int main(int argc, char *argv[])
{
   printf("hello world\n");
if(argc > 1)
{
  printf("%s", argv[1]);
}
   return 0;

}