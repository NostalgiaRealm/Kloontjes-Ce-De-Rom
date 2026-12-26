
/* ==== _malloc @ 10019440 ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 10019440-10019453
 * note: Library Function - Single Match  _malloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_10033610);
  return pvVar1;
}


