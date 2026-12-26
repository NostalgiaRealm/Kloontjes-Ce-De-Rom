
/* ==== __heap_init @ 1001b470 ==== 
 * signature: int __cdecl __heap_init(void)
 * body: 1001b470-1001b4a8
 * note: Library Function - Single Match  __heap_init  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __heap_init
   
   Library: Visual Studio 1998 Release */

int __cdecl __heap_init(void)

{
  undefined **ppuVar1;
  
  DAT_100777f0 = HeapCreate(1,0x1000,0);
  if (DAT_100777f0 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = ___sbh_new_region();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_100777f0);
    return 0;
  }
  return 1;
}


