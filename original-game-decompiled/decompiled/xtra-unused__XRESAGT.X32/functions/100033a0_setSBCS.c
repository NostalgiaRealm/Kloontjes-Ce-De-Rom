
/* ==== setSBCS @ 100033a0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 100033a0-100033cb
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
  
  puVar2 = &DAT_10006358;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_10006468 = 0;
  DAT_1000645c = 0;
  _DAT_10006460 = 0;
  DAT_1000646c = 0;
  DAT_10006470 = 0;
  return;
}


