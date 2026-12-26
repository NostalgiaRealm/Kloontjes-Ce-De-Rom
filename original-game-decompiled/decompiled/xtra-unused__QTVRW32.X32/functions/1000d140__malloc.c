
/* ==== _malloc @ 1000d140 ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 1000d140-1000d153
 * note: Library Function - Single Match  _malloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_1001a448);
  return pvVar1;
}


