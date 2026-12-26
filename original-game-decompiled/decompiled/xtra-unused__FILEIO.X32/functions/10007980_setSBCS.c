
/* ==== setSBCS @ 10007980 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 10007980-100079ab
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
  
  puVar2 = &DAT_10013878;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  _DAT_10013988 = 0;
  DAT_1001397c = 0;
  DAT_10013980 = 0;
  DAT_1001398c = 0;
  _DAT_10013990 = 0;
  return;
}


