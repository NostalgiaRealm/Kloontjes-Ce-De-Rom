
/* ==== FUN_100018f0 @ 100018f0 ==== 
 * signature: undefined4 __fastcall FUN_100018f0(int param_1)
 * body: 100018f0-10001ab5
 */

undefined4 __fastcall FUN_100018f0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int unaff_EBP;
  int iVar6;
  int unaff_ESI;
  int iVar7;
  int local_10c;
  undefined1 local_104 [260];
  
  iVar2 = FUN_10002500(DAT_10010310);
  if (iVar2 != 0) {
    return 0x80040053;
  }
  if (*(int *)(param_1 + 0x10) == 2) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0xc))(*(int **)(param_1 + 0x30),0x300);
    *(int *)(param_1 + 0x2c) = iVar2;
    if (iVar2 == 0) {
      return 0x80040002;
    }
    iVar7 = 0;
    uVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x20))(*(int **)(param_1 + 0x30),iVar2);
    *(undefined4 *)(param_1 + 0x14) = uVar3;
    do {
      iVar2 = (**(code **)(*DAT_10010310 + 0x14))
                        (DAT_10010310,&stack0xfffffef0,0x100,&stack0xfffffee8);
      if (iVar2 != 0) {
        return 0x80040053;
      }
      iVar2 = 0;
      iVar4 = 0;
      do {
        iVar1 = iVar2 + -0xc;
        iVar4 = iVar4 + 3;
        iVar2 = iVar2 + 1;
        *(undefined1 *)(*(int *)(param_1 + 0x14) + iVar7 + -3 + iVar4) = local_104[iVar1];
      } while (iVar4 < 0x300);
      iVar7 = iVar7 + 1;
    } while (iVar7 < 3);
    return 0;
  }
  if (*(int *)(param_1 + 0x10) != 8) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    (**(code **)(*DAT_10010310 + 0x20))(DAT_10010310,local_104);
    (**(code **)(*DAT_10010310 + 0x24))(DAT_10010310,local_10c + unaff_ESI);
    return 0;
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0xc))(*(int **)(param_1 + 0x30),0x300);
  *(int *)(param_1 + 0x2c) = iVar2;
  if (iVar2 == 0) {
    return 0x80040002;
  }
  iVar7 = 0;
  uVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x20))(*(int **)(param_1 + 0x30),iVar2);
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  do {
    uVar5 = unaff_EBP + iVar7 * -0x100;
    if (0xff < uVar5) {
      uVar5 = 0x100;
    }
    iVar2 = (**(code **)(*DAT_10010310 + 0x14))
                      (DAT_10010310,&stack0xfffffef0,uVar5,&stack0xfffffee8);
    if (iVar2 != 0) {
      return 0x80040053;
    }
    iVar4 = 0;
    iVar2 = 0;
    if (0 < (int)uVar5) {
      do {
        iVar1 = iVar2 + -0xc;
        iVar6 = *(int *)(param_1 + 0x14) + iVar4;
        iVar2 = iVar2 + 1;
        iVar4 = iVar4 + 3;
        *(undefined1 *)(iVar6 + iVar7) = local_104[iVar1];
      } while (iVar2 < (int)uVar5);
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 3);
  return 0;
}


