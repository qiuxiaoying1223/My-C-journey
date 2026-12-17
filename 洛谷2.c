/*#include<stdio.h>
#include<math.h>
int main(){
    double a,b,c;
    scanf("%lf %lf %lf",&a,&b,&c);
    double p=(a+b+c)/2.0;
    double s=sqrt(p*(p-a)*(p-b)*(p-c));
    printf("%.1f",s);
    return 0;
}*/
#include<stdio.h>
#include<math.h>
int main(){
    double s,v;
    scanf("%lf %lf",&s,&v);
    double t=s/v;
   int total=(int)ceil(t)+10;
    int start=480-total;
    if(start<0)start+=1440;
        printf("%02d:%02d",start/60,start%60);
    return 0;
}
