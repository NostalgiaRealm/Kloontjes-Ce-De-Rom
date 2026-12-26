
/* ==== setSBCS @ 1000ec20 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 1000ec20-1000ec4b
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
  
  puVar2 = &DAT_10018fa8;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_100190b8 = 0;
  DAT_100190ac = 0;
  _DAT_100190b0 = 0;
  DAT_100190bc = 0;
  DAT_100190c0 = 0;
  return;
}


