
/* ==== setSBCS @ 1000f070 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 1000f070-1000f09b
 * note: Library Function - Single Match  _setSBCS  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_1001b3c0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_1001b4d0 = 0;
  DAT_1001b4c4 = 0;
  DAT_1001b4c8 = 0;
  DAT_1001b4d4 = 0;
  DAT_1001b4d8 = 0;
  return;
}


