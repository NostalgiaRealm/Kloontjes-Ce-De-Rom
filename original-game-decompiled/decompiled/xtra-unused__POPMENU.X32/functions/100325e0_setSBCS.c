
/* ==== setSBCS @ 100325e0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 100325e0-1003260b
 * note: Library Function - Single Match  _setSBCS  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_100424b0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_100425c0 = 0;
  DAT_100425b4 = 0;
  DAT_100425b8 = 0;
  DAT_100425c4 = 0;
  DAT_100425c8 = 0;
  return;
}


