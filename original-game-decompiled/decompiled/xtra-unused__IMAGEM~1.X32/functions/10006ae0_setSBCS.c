
/* ==== setSBCS @ 10006ae0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 10006ae0-10006b0b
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
  
  puVar2 = &DAT_1000f9b0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_1000fac0 = 0;
  DAT_1000fab4 = 0;
  _DAT_1000fab8 = 0;
  DAT_1000fac4 = 0;
  DAT_1000fac8 = 0;
  return;
}


