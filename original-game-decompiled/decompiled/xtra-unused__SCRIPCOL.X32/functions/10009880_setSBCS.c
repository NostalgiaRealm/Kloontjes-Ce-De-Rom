
/* ==== setSBCS @ 10009880 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 10009880-100098ab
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
  
  puVar2 = &DAT_10014638;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_10014748 = 0;
  DAT_1001473c = 0;
  _DAT_10014740 = 0;
  DAT_1001474c = 0;
  DAT_10014750 = 0;
  return;
}


