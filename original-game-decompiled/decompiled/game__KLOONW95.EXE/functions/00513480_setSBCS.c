
/* ==== setSBCS @ 00513480 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 00513480-005134ab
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
  
  puVar2 = &DAT_0052bc20;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  _DAT_0052bd30 = 0;
  DAT_0052bd24 = 0;
  DAT_0052bd28 = 0;
  DAT_0052bd34 = 0;
  _DAT_0052bd38 = 0;
  return;
}


