
/* ==== setSBCS @ 100099b0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 100099b0-100099db
 * note: Library Function - Single Match  _setSBCS  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_10016300;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_10016410 = 0;
  DAT_10016404 = 0;
  DAT_10016408 = 0;
  DAT_10016414 = 0;
  DAT_10016418 = 0;
  return;
}


