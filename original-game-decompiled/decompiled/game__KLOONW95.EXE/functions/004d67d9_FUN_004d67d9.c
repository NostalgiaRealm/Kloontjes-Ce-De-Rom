
/* ==== FUN_004d67d9 @ 004d67d9 ==== 
 * signature: undefined __stdcall FUN_004d67d9(short * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 004d67d9-004d6b0f
 */

void FUN_004d67d9(short *param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  HRGN pHVar2;
  int iVar3;
  short *psVar4;
  short sVar5;
  RECT local_18;
  undefined4 local_8;
  
  uVar1 = DAT_0052ad1c;
  DAT_0052ad1c = 0;
  if (*(int *)(DAT_005365d0 + 0x60) == 0) {
    if (*(int *)(DAT_005365d0 + 100) != 0) {
      psVar4 = param_1 + 1;
      FUN_004dd8a0(*psVar4,*param_1);
      FUN_004dd6a9(param_1[3],*param_1);
      FUN_004dd6a9(param_1[3],param_1[2]);
      FUN_004dd6a9(*psVar4,param_1[2]);
      FUN_004dd6a9(*psVar4,*param_1);
    }
  }
  else {
    FUN_0040c736(param_1,&local_18.left);
    pHVar2 = CreateRectRgnIndirect(&local_18);
    FUN_004d7cfe(pHVar2);
  }
  if ((((-1 < *(short *)(DAT_005365d0 + 0x42)) && (*(int *)(DAT_0052adb4 + 0x126) != 0)) &&
      (*(int *)(DAT_0052adb4 + 0x102) == 0)) && (*(int *)(DAT_0052adb4 + 0x106) == 0)) {
    sVar5 = 0xd;
    if (DAT_0052a730 == 0) {
      sVar5 = *(short *)(DAT_0052adb4 + 0x3e);
    }
    psVar4 = (short *)(DAT_0052adb4 + 0x40);
    if (*psVar4 != sVar5) {
      if (DAT_0052a730 == 0) {
        *psVar4 = *(short *)(DAT_0052adb4 + 0x3e);
      }
      else {
        *psVar4 = 0xd;
      }
      SetROP2(DAT_0052adb8,(int)*(short *)(DAT_0052adb4 + 0x40));
    }
    if (*(short *)(DAT_0052adb4 + 0x46) != *(short *)(DAT_0052adb4 + 0x42)) {
      *(short *)(DAT_0052adb4 + 0x46) = *(short *)(DAT_0052adb4 + 0x42);
      SetBkMode(DAT_0052adb8,(int)*(short *)(DAT_0052adb4 + 0x46));
    }
    psVar4 = (short *)(DAT_0052adb4 + 0x3a);
    if (((*psVar4 == 1) && (*(short *)(DAT_0052adb4 + 0x3c) == 1)) &&
       (((*(short *)(DAT_0052adb4 + 0x3e) == 10 && ((*(byte *)(DAT_0052adb4 + 0xfe) & 1) != 0)) ||
        (DAT_0052a358 == DAT_0052adb8)))) {
      sVar5 = 0;
      if ((DAT_0052ac84 == 0) || (DAT_0052a358 == DAT_0052adb8)) {
        if (*(short *)(DAT_0052adb4 + 0x48) != 0) {
          FUN_004da24d();
        }
        param_4 = param_4 + -1;
        param_5 = param_5 + -1;
        MoveToEx(DAT_0052adb8,param_2,param_3,(LPPOINT)0x0);
        LineTo(DAT_0052adb8,param_4,param_3);
        LineTo(DAT_0052adb8,param_4,param_5);
        LineTo(DAT_0052adb8,param_2,param_5);
        LineTo(DAT_0052adb8,param_2,param_3);
      }
      else {
        FUN_004c6029(0,1);
        FUN_004d652f(&param_2);
        do {
          iVar3 = (int)sVar5;
          if ((&DAT_005355c0)[iVar3] != 0) {
            PatBlt(DAT_0052adb8,(&DAT_00535580)[iVar3 * 4],(&DAT_00535584)[iVar3 * 4],
                   (&DAT_00535588)[iVar3 * 4] - (&DAT_00535580)[iVar3 * 4],
                   (&DAT_0053558c)[iVar3 * 4] - (&DAT_00535584)[iVar3 * 4],0xa50065);
          }
          sVar5 = sVar5 + 1;
        } while (sVar5 < 4);
      }
    }
    else {
      if (*(char *)(DAT_0052adb4 + 0x12f) != '\0') {
        local_8 = *(undefined4 *)psVar4;
        *psVar4 = 1;
        *(undefined2 *)(DAT_0052adb4 + 0x3c) = *(undefined2 *)(DAT_0052adb4 + 0x3a);
      }
      FUN_004c6029(0,1);
      if ((*(byte *)(DAT_0052adb4 + 0x49) & 0x80) == 0) {
        FUN_004da232();
      }
      FUN_004d652f(&param_2);
      if ((*DAT_005371a8 & 0x80) != 0) {
        sVar5 = 0;
        do {
          iVar3 = (int)sVar5;
          if ((&DAT_005355c0)[iVar3] != 0) {
            FUN_004d65e9(*(short *)(DAT_0052adb4 + 0x3e),-1,(&DAT_00535580)[iVar3 * 4],
                         (&DAT_00535584)[iVar3 * 4],(&DAT_00535588)[iVar3 * 4],
                         (&DAT_0053558c)[iVar3 * 4]);
          }
          sVar5 = sVar5 + 1;
        } while (sVar5 < 4);
      }
      if (*(char *)(DAT_0052adb4 + 0x12f) != '\0') {
        *(undefined4 *)(DAT_0052adb4 + 0x3a) = local_8;
      }
    }
  }
  DAT_0052ad1c = uVar1;
  return;
}


