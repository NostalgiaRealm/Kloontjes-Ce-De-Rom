
/* ==== __cftof_g @ 1001b630 ==== 
 * signature: undefined __cdecl __cftof_g(double * param_1, char * param_2, size_t param_3)
 * body: 1001b630-1001b655
 * note: Library Function - Single Match  __cftof_g  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftof_g
   
   Library: Visual Studio 1998 Release */

void __cdecl __cftof_g(double *param_1,char *param_2,size_t param_3)

{
  int unaff_retaddr;
  
  DAT_1002b280 = 1;
  __cftof(param_1,param_2,param_3,unaff_retaddr);
  DAT_1002b280 = 0;
  return;
}


