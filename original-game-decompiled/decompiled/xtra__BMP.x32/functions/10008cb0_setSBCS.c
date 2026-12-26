
/* ==== setSBCS @ 10008cb0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 10008cb0-10008cdb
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
  
  puVar2 = &DAT_1000b268;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_1000b378 = 0;
  DAT_1000b36c = 0;
  _DAT_1000b370 = 0;
  DAT_1000b37c = 0;
  DAT_1000b380 = 0;
  return;
}


