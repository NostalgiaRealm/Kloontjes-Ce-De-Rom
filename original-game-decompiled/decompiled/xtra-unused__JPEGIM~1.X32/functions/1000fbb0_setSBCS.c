
/* ==== setSBCS @ 1000fbb0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 1000fbb0-1000fbdb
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
  
  puVar2 = &DAT_10015288;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_10015398 = 0;
  DAT_1001538c = 0;
  _DAT_10015390 = 0;
  DAT_1001539c = 0;
  DAT_100153a0 = 0;
  return;
}


