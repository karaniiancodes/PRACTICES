#include <stdio.h>
#include <stdlib.h>

void print_row(int bricks);

int main(void)
{
  int height;
  do
  {
    printf("Height:");
    scanf("%d", &height);
  }
  while (height<1);

  for(int i=0; i<height; i++)
  {

    print_row(i+1);
  }
}

void print_row(int bricks)
{
    for(int i=0; i<bricks; i++)
    {
        printf("#");
    }
    printf("\n");
}
