
/* ==== _malloc @ 10005dd0 ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 10005dd0-10005de3
 * note: Library Function - Single Match  _malloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_1000bd44);
  return pvVar1;
}


