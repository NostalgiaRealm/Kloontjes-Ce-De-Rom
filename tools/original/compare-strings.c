#include <windows.h>
#include <stdio.h>
int main(void){ FILE*f=fopen("cmp.bin","wb"); for(int fl=0;fl<2;fl++) for(int a=1;a<256;a++) for(int b=1;b<256;b++){ char x[1]={a},y[1]={b}; fputc(CompareStringA(0x400,0x20000|fl,x,1,y,1),f);} 
 const char*w[]={"co-op","coop","Card Names","card names","card name","CARD","M10a","m10a","KLKOS0006","klkos0006","back of cards","Kloon5z","kloon5z","kloon 5","it's","its","\xe9\xe9n","een","Een","straat","stra\xdf""e","_a","a","1a","a1","a 1","a-1","a.1","","A","b","B","ab","aB","Ab","AB"}; int n=sizeof w/sizeof*w; for(int i=0;i<n;i++)for(int j=0;j<n;j++) fputc(CompareStringA(0x400,0x20000,w[i],-1,w[j],-1),f); fclose(f); return 0;}
