
/* ==== _malloc @ 10011420 ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 10011420-10011433
 * note: Library Function - Single Match  _malloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_1001a8a4);
  return pvVar1;
}


