
/* ==== setSBCS @ 10038940 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 10038940-1003896b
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
  
  puVar2 = &DAT_10043da8;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_10043eb8 = 0;
  DAT_10043eac = 0;
  _DAT_10043eb0 = 0;
  DAT_10043ebc = 0;
  DAT_10043ec0 = 0;
  return;
}


