#include <stdio.h>

int main() {
  int tea, candy;
  printf("enter the tea and candy :\n");
  scanf("%d%d",&tea,&candy);
  if(candy<5||tea<5)
  {
      printf("0");
  }
   else if (tea>=2*candy||candy>=2*tea)
   {
       printf("2");
       
   }
   else
   {
       printf("1");
    
}

}