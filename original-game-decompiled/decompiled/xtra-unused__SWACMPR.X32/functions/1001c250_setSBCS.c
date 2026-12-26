
/* ==== setSBCS @ 1001c250 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 1001c250-1001c27b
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
  
  puVar2 = &DAT_10033e38;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_10033f48 = 0;
  DAT_10033f3c = 0;
  _DAT_10033f40 = 0;
  DAT_10033f4c = 0;
  DAT_10033f50 = 0;
  return;
}


