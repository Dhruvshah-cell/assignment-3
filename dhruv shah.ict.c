#include <stdio.h>
int main()
{int i;
int numbers[5];

for(i=0;i<5;i++){
    printf("enter number[%d] :",i);
    scanf("%d",&numbers[i]);
}
for(int j = 0 ; j < 5 ; j++){
    printf("numbers[%d] : %d \n",j,numbers[j]);
}

return 0;
}
