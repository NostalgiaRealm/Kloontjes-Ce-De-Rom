
/* ==== setSBCS @ 10023a70 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 10023a70-10023a9b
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
  
  puVar2 = &DAT_10031100;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_10031210 = 0;
  DAT_10031204 = 0;
  _DAT_10031208 = 0;
  DAT_10031214 = 0;
  DAT_10031218 = 0;
  return;
}


