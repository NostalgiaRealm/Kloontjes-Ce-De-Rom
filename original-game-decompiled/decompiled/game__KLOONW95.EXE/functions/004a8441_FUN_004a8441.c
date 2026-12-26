
/* ==== FUN_004a8441 @ 004a8441 ==== 
 * signature: undefined4 __stdcall FUN_004a8441(int param_1)
 * body: 004a8441-004a84a9
 */

undefined4 FUN_004a8441(int param_1)

{
  undefined4 in_EAX;
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = CONCAT22((short)((uint)in_EAX >> 0x10),DAT_00529b04);
  iVar3 = DAT_00529b00 - DAT_00529af8;
  iVar4 = param_1;
  if (DAT_00529b14 < DAT_00529b04) {
    iVar4 = param_1 - iVar3;
  }
  if ((0 < iVar4) && (uVar1 = FUN_004a868e(iVar4), (char)uVar1 == '\0')) {
    uVar1 = 0;
    if ((DAT_00534aa4 != (code *)0x0) && (uVar1 = (*DAT_00534aa4)(iVar4), (int)uVar1 < iVar4)) {
      return uVar1 & 0xffffff00;
    }
    if (iVar4 != param_1) {
      iVar4 = param_1 - iVar3;
    }
    if (0 < iVar4) {
      uVar2 = FUN_004a868e(iVar4);
      uVar1 = uVar2 & 0xffffff00;
      if ((char)uVar2 == '\0') {
        return uVar1;
      }
    }
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}


