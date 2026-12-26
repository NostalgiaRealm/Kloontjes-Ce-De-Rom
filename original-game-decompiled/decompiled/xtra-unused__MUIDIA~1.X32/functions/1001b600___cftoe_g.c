
/* ==== __cftoe_g @ 1001b600 ==== 
 * signature: undefined __cdecl __cftoe_g(double * param_1, char * param_2, size_t param_3, int param_4)
 * body: 1001b600-1001b62a
 * note: Library Function - Single Match  __cftoe_g  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftoe_g
   
   Library: Visual Studio 1998 Release */

void __cdecl __cftoe_g(double *param_1,char *param_2,size_t param_3,int param_4)

{
  int unaff_retaddr;
  
  DAT_1002b280 = 1;
  __cftoe(param_1,param_2,param_3,param_4,unaff_retaddr);
  DAT_1002b280 = 0;
  return;
}


