#include<stdio.h>

int main() {
     int a,b,i1,i2,c,d,e,f,g,h,hour,min;
     scanf("%d%d",&a,&b);
     g = a;h = b;
     i1 = 0;
     while(a > 100)
     {i1 += 1;
          a -= 100;
     }
     i2 = 0;
     while(b > 100)
     {i2 += 1;
          b -= 100;
     }
     // printf("%d %d",i1,i2);
     c = 100 * i1;
     d = 100 * i2;
     e = g - c;
     f = h - d;
     // printf("%d %d",e,f);
     if(f < e)
     {
          i2 -= 1;
          min = f + 60 - e;
          hour = i2 - i1;
     }
     else
     {
          min = f - e;
          hour = i2-i1;
     }
     printf("%02d:%d",hour,min);

     return 0;

}