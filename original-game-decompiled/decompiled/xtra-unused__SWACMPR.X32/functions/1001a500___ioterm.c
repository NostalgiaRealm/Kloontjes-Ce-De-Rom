
/* ==== __ioterm @ 1001a500 ==== 
 * signature: void __cdecl __ioterm(void)
 * body: 1001a500-1001a521
 * note: Library Function - Single Match  __ioterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __ioterm(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_10077800;
  do {
    if ((void *)*puVar1 != (void *)0x0) {
      _free((void *)*puVar1);
    }
    puVar1 = puVar1 + 1;
  } while (puVar1 < &DAT_10077900);
  return;
}


