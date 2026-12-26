
/* ==== setSBCS @ 100177e0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 100177e0-1001780b
 * note: Library Function - Single Match  _setSBCS  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_10030fc0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_100310d0 = 0;
  DAT_100310c4 = 0;
  _DAT_100310c8 = 0;
  DAT_100310d4 = 0;
  DAT_100310d8 = 0;
  return;
}


