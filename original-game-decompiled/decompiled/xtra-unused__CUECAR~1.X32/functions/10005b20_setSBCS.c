
/* ==== setSBCS @ 10005b20 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 10005b20-10005b4b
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
  
  puVar2 = &DAT_10019ae0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_10019bf0 = 0;
  DAT_10019be4 = 0;
  _DAT_10019be8 = 0;
  DAT_10019bf4 = 0;
  DAT_10019bf8 = 0;
  return;
}


