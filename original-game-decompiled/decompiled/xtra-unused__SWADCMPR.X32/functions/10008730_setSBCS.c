
/* ==== setSBCS @ 10008730 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 10008730-1000875b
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
  
  puVar2 = &DAT_10014530;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_10014640 = 0;
  DAT_10014634 = 0;
  _DAT_10014638 = 0;
  DAT_10014644 = 0;
  DAT_10014648 = 0;
  return;
}


