
/* ==== __cftof_g @ 100105f0 ==== 
 * signature: undefined __cdecl __cftof_g(double * param_1, char * param_2, size_t param_3)
 * body: 100105f0-10010615
 * note: Library Function - Single Match  __cftof_g  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftof_g
   
   Library: Visual Studio 1998 Release */

void __cdecl __cftof_g(double *param_1,char *param_2,size_t param_3)

{
  int unaff_retaddr;
  
  DAT_10015550 = 1;
  __cftof(param_1,param_2,param_3,unaff_retaddr);
  DAT_10015550 = 0;
  return;
}


