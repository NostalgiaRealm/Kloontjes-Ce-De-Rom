
/* ==== setSBCS @ 1002b7b0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 1002b7b0-1002b7db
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
  
  puVar2 = &DAT_10035fb8;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_100360c8 = 0;
  DAT_100360bc = 0;
  _DAT_100360c0 = 0;
  DAT_100360cc = 0;
  DAT_100360d0 = 0;
  return;
}


