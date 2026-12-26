
/* ==== setSBCS @ 1000f2d0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 1000f2d0-1000f2fb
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
  
  puVar2 = &DAT_100198d8;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_100199e8 = 0;
  DAT_100199dc = 0;
  _DAT_100199e0 = 0;
  DAT_100199ec = 0;
  DAT_100199f0 = 0;
  return;
}


