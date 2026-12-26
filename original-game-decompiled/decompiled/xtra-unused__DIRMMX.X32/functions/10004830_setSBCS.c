
/* ==== setSBCS @ 10004830 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 10004830-1000485b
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
  
  puVar2 = &DAT_1000ae70;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_1000af80 = 0;
  DAT_1000af74 = 0;
  _DAT_1000af78 = 0;
  DAT_1000af84 = 0;
  DAT_1000af88 = 0;
  return;
}


