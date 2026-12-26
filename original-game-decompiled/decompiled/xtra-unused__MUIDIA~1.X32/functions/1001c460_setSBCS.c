
/* ==== setSBCS @ 1001c460 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 1001c460-1001c48b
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
  
  puVar2 = &DAT_1002b388;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_1002b498 = 0;
  DAT_1002b48c = 0;
  _DAT_1002b490 = 0;
  DAT_1002b49c = 0;
  DAT_1002b4a0 = 0;
  return;
}


