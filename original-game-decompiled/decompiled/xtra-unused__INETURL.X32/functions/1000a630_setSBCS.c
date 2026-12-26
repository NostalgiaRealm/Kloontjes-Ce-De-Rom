
/* ==== setSBCS @ 1000a630 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 1000a630-1000a65b
 * note: Library Function - Single Match  _setSBCS  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_10010b48;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_10010c58 = 0;
  DAT_10010c4c = 0;
  DAT_10010c50 = 0;
  DAT_10010c5c = 0;
  DAT_10010c60 = 0;
  return;
}


