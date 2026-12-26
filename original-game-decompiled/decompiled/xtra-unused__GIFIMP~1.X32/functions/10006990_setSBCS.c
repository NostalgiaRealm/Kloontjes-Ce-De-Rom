
/* ==== setSBCS @ 10006990 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 10006990-100069bb
 * note: Library Function - Single Match  _setSBCS  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_1000f710;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_1000f820 = 0;
  DAT_1000f814 = 0;
  DAT_1000f818 = 0;
  DAT_1000f824 = 0;
  DAT_1000f828 = 0;
  return;
}


