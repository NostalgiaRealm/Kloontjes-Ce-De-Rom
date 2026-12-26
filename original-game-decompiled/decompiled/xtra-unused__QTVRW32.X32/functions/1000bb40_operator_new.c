
/* ==== operator_new @ 1000bb40 ==== 
 * signature: void * __cdecl operator_new(uint param_1)
 * body: 1000bb40-1000bb4f
 * note: Library Function - Single Match  void * __cdecl operator new(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void * __cdecl operator new(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __cdecl operator_new(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(param_1,1);
  return pvVar1;
}


