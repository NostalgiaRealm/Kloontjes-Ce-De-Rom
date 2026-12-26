
/* ==== setSBCS @ 10003e20 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 10003e20-10003e4b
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
  
  puVar2 = &DAT_10007248;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_10007358 = 0;
  DAT_1000734c = 0;
  _DAT_10007350 = 0;
  DAT_1000735c = 0;
  DAT_10007360 = 0;
  return;
}


