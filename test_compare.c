#include <stdio.h>
#include <stdlib.h>
#include <time.h>
static int slow(int *p,int n){int m=0;for(int b=0;b<n;b++)for(int s=b+1;s<n;s++)if(p[s]-p[b]>m)m=p[s]-p[b];return m;}
static int fast(int *p,int n){if(n<2)return 0;int mn=p[0],m=0;for(int i=1;i<n;i++){if(p[i]-mn>m)m=p[i]-mn;if(p[i]<mn)mn=p[i];}return m;}
int main(void){
  srand(1);
  for(int t=0;t<20000;t++){int n=rand()%12;int a[12];for(int i=0;i<n;i++)a[i]=rand()%20;
    if(slow(a,n)!=fast(a,n)){printf("MISMATCH\n");return 1;}}
  printf("20000 random tests agree\n");
  int sizes[]={1000,10000,50000};
  for(int k=0;k<3;k++){int n=sizes[k];int*a=malloc(n*sizeof(int));for(int i=0;i<n;i++)a[i]=rand()%10000;
    clock_t t0=clock();volatile int r1=0;r1=slow(a,n);double ts=(double)(clock()-t0)/CLOCKS_PER_SEC;
    t0=clock();volatile int r2=0;for(int rep=0;rep<1000;rep++)r2=fast(a,n);(void)r1;(void)r2;double tf=(double)(clock()-t0)/CLOCKS_PER_SEC/1000;
    printf("n=%d slow=%.6f s fast=%.8f s\n",n,ts,tf);free(a);}
  return 0;}
