
/* ==== _malloc @ 10021280 ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 10021280-10021293
 * note: Library Function - Single Match  _malloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_1003152c);
  return pvVar1;
}


