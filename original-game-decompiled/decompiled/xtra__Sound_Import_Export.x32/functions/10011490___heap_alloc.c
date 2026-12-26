
/* ==== __heap_alloc @ 10011490 ==== 
 * signature: void * __cdecl __heap_alloc(size_t _Size)
 * body: 10011490-100114e2
 * note: Library Function - Single Match  __heap_alloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __heap_alloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl __heap_alloc(size_t _Size)

{
  undefined *puVar1;
  LPVOID pvVar2;
  uint dwBytes;
  
  dwBytes = _Size + 0xf & 0xfffffff0;
  if (dwBytes <= DAT_1001a6dc) {
    __lock(9);
    puVar1 = ___sbh_alloc_block(_Size + 0xf >> 4);
    FUN_1000e0e0(9);
    if (puVar1 != (undefined *)0x0) {
      return puVar1;
    }
  }
  pvVar2 = HeapAlloc(DAT_1001caa4,0,dwBytes);
  return pvVar2;
}


