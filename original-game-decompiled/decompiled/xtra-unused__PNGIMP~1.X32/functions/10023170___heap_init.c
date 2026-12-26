
/* ==== __heap_init @ 10023170 ==== 
 * signature: int __cdecl __heap_init(void)
 * body: 10023170-100231a8
 * note: Library Function - Single Match  __heap_init  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __heap_init
   
   Library: Visual Studio 1998 Release */

int __cdecl __heap_init(void)

{
  undefined **ppuVar1;
  
  DAT_100352d4 = HeapCreate(0,0x1000,0);
  if (DAT_100352d4 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = ___sbh_new_region();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_100352d4);
    return 0;
  }
  return 1;
}


