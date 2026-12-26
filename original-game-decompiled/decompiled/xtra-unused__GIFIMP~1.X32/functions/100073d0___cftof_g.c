
/* ==== __cftof_g @ 100073d0 ==== 
 * signature: undefined __cdecl __cftof_g(double * param_1, char * param_2, size_t param_3)
 * body: 100073d0-100073f5
 * note: Library Function - Single Match  __cftof_g  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftof_g
   
   Library: Visual Studio 1998 Release */

void __cdecl __cftof_g(double *param_1,char *param_2,size_t param_3)

{
  int unaff_retaddr;
  
  DAT_1000f9d8 = 1;
  __cftof(param_1,param_2,param_3,unaff_retaddr);
  DAT_1000f9d8 = 0;
  return;
}


