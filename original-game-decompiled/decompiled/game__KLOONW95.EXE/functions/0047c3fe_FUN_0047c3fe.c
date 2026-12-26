
/* ==== FUN_0047c3fe @ 0047c3fe ==== 
 * signature: undefined __stdcall FUN_0047c3fe(short param_1, int param_2, uint * param_3)
 * body: 0047c3fe-0047c573
 */

void FUN_0047c3fe(short param_1,int param_2,uint *param_3)

{
  double dVar1;
  uint uVar2;
  double *pdVar3;
  
  if (param_2 == 6) {
    FUN_0047c30e(param_3,param_1);
    return;
  }
  if (DAT_0053497e == 6) {
    FUN_0047c30e(DAT_00534982,param_1);
    return;
  }
  uVar2 = FUN_0047498b((byte *)&param_2,(byte *)&DAT_0053497e);
  if ((char)uVar2 == '\0') {
    FUN_004825f0(param_2,param_3);
    FUN_004825f0(DAT_0053497e,DAT_00534982);
    DAT_0053497a = DAT_0053497a + -8;
    DAT_0053497e = 4;
    if (param_1 == 4) {
      DAT_0053497e = 4;
      DAT_00534982 = (uint *)((int)param_3 * (int)DAT_00534982);
      return;
    }
    if (param_1 == 5) {
      DAT_00534982 = (uint *)((int)DAT_00534982 + (int)param_3);
      DAT_0053497e = 4;
      return;
    }
    if (param_1 == 6) {
      DAT_0053497e = 4;
      DAT_00534982 = (uint *)((int)param_3 - (int)DAT_00534982);
      return;
    }
    if (param_1 != 7) {
      DAT_0053497e = 4;
      return;
    }
    if (DAT_00534982 != (uint *)0x0) {
      DAT_0053497e = 4;
      DAT_00534982 = (uint *)((int)param_3 / (int)DAT_00534982);
      return;
    }
    FUN_004816f0(6);
    return;
  }
  if (param_1 == 4) {
    pdVar3 = (double *)*DAT_00534982;
    dVar1 = *(double *)*param_3 * *pdVar3;
  }
  else if (param_1 == 5) {
    pdVar3 = (double *)*DAT_00534982;
    dVar1 = *(double *)*param_3 + *pdVar3;
  }
  else if (param_1 == 6) {
    pdVar3 = (double *)*DAT_00534982;
    dVar1 = *(double *)*param_3 - *pdVar3;
  }
  else {
    if (param_1 != 7) goto LAB_0047c4d0;
    pdVar3 = (double *)*DAT_00534982;
    if (((ulonglong)*pdVar3 & 0x7fffffff00000000) == 0 && *(int *)pdVar3 == 0) {
      FUN_004816f0(6);
      goto LAB_0047c4d0;
    }
    dVar1 = *(double *)*param_3 / *pdVar3;
  }
  *pdVar3 = dVar1;
LAB_0047c4d0:
  FUN_00502f5f(param_3);
  DAT_0053497a = DAT_0053497a + -8;
  return;
}


