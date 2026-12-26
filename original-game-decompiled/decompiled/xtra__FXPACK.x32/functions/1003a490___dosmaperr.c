
/* ==== __dosmaperr @ 1003a490 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 1003a490-1003a502
 * note: Library Function - Single Match  __dosmaperr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __dosmaperr
   
   Library: Visual Studio 1998 Release */

void __cdecl __dosmaperr(ulong param_1)

{
  ulong *puVar1;
  undefined **ppuVar2;
  int *piVar3;
  int iVar4;
  
  puVar1 = FUN_1003a520();
  iVar4 = 0;
  *puVar1 = param_1;
  ppuVar2 = (undefined **)&DAT_10044200;
  do {
    if (*ppuVar2 == (undefined *)param_1) {
      piVar3 = FUN_1003a510();
      *piVar3 = *(int *)(iVar4 * 8 + 0x10044204);
      return;
    }
    ppuVar2 = ppuVar2 + 2;
    iVar4 = iVar4 + 1;
  } while (ppuVar2 < &PTR_DAT_10044368);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar3 = FUN_1003a510();
    *piVar3 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    piVar3 = FUN_1003a510();
    *piVar3 = 8;
    return;
  }
  piVar3 = FUN_1003a510();
  *piVar3 = 0x16;
  return;
}


