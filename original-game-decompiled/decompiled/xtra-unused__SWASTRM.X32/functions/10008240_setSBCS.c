
/* ==== setSBCS @ 10008240 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 10008240-1000826b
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
  
  puVar2 = &DAT_1000f970;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_1000fa80 = 0;
  DAT_1000fa74 = 0;
  _DAT_1000fa78 = 0;
  DAT_1000fa84 = 0;
  DAT_1000fa88 = 0;
  return;
}


