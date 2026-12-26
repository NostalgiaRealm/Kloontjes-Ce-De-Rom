
/* ==== setSBCS @ 10006b70 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 10006b70-10006b9b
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
  
  puVar2 = &DAT_10009278;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_10009388 = 0;
  DAT_1000937c = 0;
  _DAT_10009380 = 0;
  DAT_1000938c = 0;
  DAT_10009390 = 0;
  return;
}


