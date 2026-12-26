
/* ==== FUN_1300_14b4 @ 1300:14b4 ==== 
 * signature: undefined __stdcall16far FUN_1300_14b4(undefined4 param_1)
 * body: 1300:14b4-1300:15df
 */

void __stdcall16far FUN_1300_14b4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_DX;
  undefined2 uVar4;
  int local_8;
  
  uVar4 = 0x1028;
  iVar1 = FUN_1028_06f4();
  if (iVar1 != (int)param_1) {
    return;
  }
  if (in_DX != param_1._2_2_) {
    return;
  }
  iVar1 = *(int *)((int)*(undefined4 *)*(undefined4 *)((int)param_1 + 0x82) + 0x10);
  local_8 = FUN_1300_1422(iVar1);
  if (0 < local_8) {
    iVar2 = FUN_1300_11e4(local_8,0,iVar1,param_1);
    if ((iVar2 != 0) && (iVar3 = FUN_1300_1468(), iVar3 != 0)) {
      uVar4 = 0x1778;
      iVar3 = ISWINDOWVISIBLE(0x1028,iVar2);
      if (iVar3 != 0) {
        uVar4 = 0x1778;
        iVar2 = ISWINDOWENABLED(0x1778,iVar2);
        if (iVar2 != 0) goto LAB_1300_1528;
      }
    }
    local_8 = 0;
  }
LAB_1300_1528:
  if (local_8 == 0) {
    if (*(int *)((int)param_1 + 0xa8) < 1) {
      if (0 < *(int *)((int)param_1 + 0xa6)) {
        local_8 = *(int *)((int)param_1 + 0xa6);
      }
    }
    else {
      local_8 = *(int *)((int)param_1 + 0xa8);
    }
    if (0 < local_8) {
      iVar2 = FUN_1300_11e4(local_8,0,iVar1,param_1);
      if (((iVar2 == 0) || (iVar2 = ISWINDOWVISIBLE(uVar4,iVar2), iVar2 == 0)) ||
         (iVar2 = ISWINDOWENABLED(), iVar2 == 0)) {
        local_8 = 0;
      }
      else {
        FUN_1560_0000();
      }
    }
    if (local_8 < 1) {
      FUN_1300_1298(1,0,iVar1,param_1);
    }
  }
  if ((0 < local_8) && (*(int *)((int)param_1 + 0xa6) != local_8)) {
    iVar1 = FUN_1300_003a();
    if (iVar1 == 0) {
      local_8 = -1;
    }
    FUN_1300_0384(0,local_8,(int)param_1,param_1._2_2_);
  }
  return;
}


