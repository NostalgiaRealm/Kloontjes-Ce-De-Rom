
/* ==== setSBCS @ 100078f0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 100078f0-1000791b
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
  
  puVar2 = &DAT_1000c3f0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_1000c500 = 0;
  DAT_1000c4f4 = 0;
  _DAT_1000c4f8 = 0;
  DAT_1000c504 = 0;
  DAT_1000c508 = 0;
  return;
}


