
/* ==== operator_new @ 100054a0 ==== 
 * signature: void * __cdecl operator_new(uint param_1)
 * body: 100054a0-100054af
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


