
/* ==== FUN_004c2835 @ 004c2835 ==== 
 * signature: undefined __stdcall FUN_004c2835(byte param_1, short * param_2, undefined4 param_3, undefined4 param_4)
 * body: 004c2835-004c29fe
 */

void FUN_004c2835(byte param_1,short *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  short sVar2;
  int iVar3;
  undefined2 extraout_var;
  short sVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  if (((*(int *)(DAT_005365d0 + 0x68) == 0) ||
      (pcVar1 = *(code **)(*(int *)(DAT_005365d0 + 0x68) + 0x14), pcVar1 == (code *)0x0)) ||
     (pcVar1 == FUN_004c29ff)) {
    if ((*param_2 < param_2[2]) && (param_2[1] < param_2[3])) {
      if (((-1 < *(short *)(DAT_005365d0 + 0x42)) &&
          ((*(int *)(DAT_0052adb4 + 0x126) != 0 && (*(int *)(DAT_0052adb4 + 0x102) == 0)))) &&
         (*(int *)(DAT_0052adb4 + 0x106) == 0)) {
        local_c = *(undefined4 *)param_2;
        local_8 = *(undefined4 *)(param_2 + 2);
        if (*(int *)(DAT_0052adb4 + 0xe) != 0) {
          FUN_004da9ef((short *)&local_c);
          FUN_004da5ea((short *)&param_3);
        }
        iVar3 = FUN_004c8da2(param_1);
        FUN_004c8bac(local_c,local_8,param_1,iVar3);
        if (param_1 == 0) {
          FUN_004c26e3((short *)&local_c,(ushort)param_3,(short)param_4);
        }
        else {
          if (param_1 == 1) {
            sVar4 = *(short *)(DAT_0052adb4 + 0x3e);
            sVar2 = 0;
          }
          else if (param_1 == 2) {
            sVar4 = 0xd;
            sVar2 = 1;
          }
          else if (param_1 == 3) {
            sVar4 = 6;
            sVar2 = -1;
          }
          else if (param_1 == 4) {
            sVar4 = 0xd;
            sVar2 = 2;
          }
          else {
            sVar4 = local_8._2_2_;
            sVar2 = local_8._2_2_;
          }
          if (DAT_0052a730 != 0) {
            sVar4 = 0xd;
          }
          FUN_004c2648(sVar4,sVar2,&local_c,(ushort)param_3,(short)param_4);
        }
        if (DAT_0052a730 != 0) {
          FUN_004c8931(CONCAT22((short)((uint)DAT_005365d0 >> 0x10),
                                *(undefined2 *)(DAT_005365d0 + 0x38)),0);
        }
      }
      if ((*(int *)(DAT_005365d0 + 0x5c) != 0) && (*(int *)(DAT_005365d0 + 0x60) == 0)) {
        iVar3 = FUN_004d5162();
        if (iVar3 != 0) {
          FUN_004d5325((ushort)param_1);
          FUN_004d5026(CONCAT22(extraout_var,(ushort)(param_1 | 0x60)),param_2);
        }
      }
    }
  }
  else {
    (*pcVar1)(param_1,param_2,(int)(short)param_3,(int)(short)param_4);
  }
  return;
}


