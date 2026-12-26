
/* ==== FUN_004d6373 @ 004d6373 ==== 
 * signature: undefined __stdcall FUN_004d6373(byte param_1, int * param_2)
 * body: 004d6373-004d6461
 */

void FUN_004d6373(byte param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  
  if (((*(int *)(DAT_005365d0 + 0x68) != 0) &&
      (pcVar1 = *(code **)(*(int *)(DAT_005365d0 + 0x68) + 0x18), pcVar1 != (code *)0x0)) &&
     (pcVar1 != FUN_004d6462)) {
    (*pcVar1)(param_1,param_2);
    return;
  }
  if ((((*(short *)(DAT_005365d0 + 0x42) < 0) || (*(int *)(DAT_0052adb4 + 0x126) == 0)) ||
      ((*(int *)(DAT_0052adb4 + 0x102) != 0 || (*(int *)(DAT_0052adb4 + 0x106) != 0)))) &&
     (param_1 != 0)) goto LAB_004d6426;
  if (param_1 == 0) {
    FUN_004d6175(param_2);
    goto LAB_004d6426;
  }
  if (param_1 == 1) {
    sVar4 = 0;
    sVar3 = *(short *)(DAT_0052adb4 + 0x3e);
  }
  else {
    if (param_1 == 2) {
      sVar4 = 1;
    }
    else {
      if (param_1 == 3) {
        sVar4 = -1;
        sVar3 = 6;
        goto LAB_004d6421;
      }
      if (param_1 != 4) goto LAB_004d6426;
      sVar4 = 2;
    }
    sVar3 = 0xd;
  }
LAB_004d6421:
  FUN_004d6092(sVar3,sVar4,param_2);
LAB_004d6426:
  if (((*(int *)(DAT_005365d0 + 0x5c) != 0) && (*(int *)(DAT_005365d0 + 0x60) == 0)) &&
     (iVar2 = FUN_004d5162(), iVar2 != 0)) {
    FUN_004d5325((ushort)param_1);
    FUN_004d50a5(CONCAT22((short)((uint)param_2 >> 0x10),(ushort)(param_1 | 0x70)),param_2);
  }
  return;
}


