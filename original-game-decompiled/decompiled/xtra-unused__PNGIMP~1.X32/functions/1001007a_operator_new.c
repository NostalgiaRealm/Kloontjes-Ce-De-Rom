
/* ==== operator_new @ 1001007a ==== 
 * signature: void * __cdecl operator_new(uint param_1, char * param_2, int param_3)
 * body: 1001007a-1001009f
 * note: Library Function - Single Match  void * __cdecl operator new(unsigned int,char const *,int)  Library: Visual Studio 1998 Debug
 */

/* Library Function - Single Match
    void * __cdecl operator new(unsigned int,char const *,int)
   
   Library: Visual Studio 1998 Debug */

void * __cdecl operator_new(uint param_1,char *param_2,int param_3)

{
  void *pvVar1;
  
  pvVar1 = (void *)FUN_1000fedb(param_1,0xf,param_2,param_3);
  return pvVar1;
}


