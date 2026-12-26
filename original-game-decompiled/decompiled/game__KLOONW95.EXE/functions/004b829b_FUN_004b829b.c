
/* ==== FUN_004b829b @ 004b829b ==== 
 * signature: int * __stdcall FUN_004b829b(short param_1, int param_2)
 * body: 004b829b-004b835d
 */

int * FUN_004b829b(short param_1,int param_2)

{
  ushort uVar1;
  int *piVar2;
  int *extraout_EAX;
  short sVar3;
  
  sVar3 = -1;
  if (-8 < param_2._2_2_) {
    if (param_1 == 4) {
      sVar3 = -1;
    }
    else {
      if (param_1 != 8) {
        return (int *)0x0;
      }
      sVar3 = 6;
    }
    sVar3 = sVar3 - param_2._2_2_;
  }
  if (0xd < sVar3) {
    return (int *)0x0;
  }
  if (sVar3 < 0) {
LAB_004b82f7:
    if (((param_2._2_2_ == -100) || (param_2._2_2_ == -0x65)) && (param_1 < 3)) {
      piVar2 = FUN_004bdc23(param_1);
    }
    else {
      uVar1 = FUN_004b84f7(param_2,param_1);
      FUN_004dfe9e(0x53595554,uVar1);
      piVar2 = extraout_EAX;
    }
    if (-1 < sVar3) {
      if (piVar2 == (int *)0x0) goto LAB_004b834f;
      FUN_004e02fc((int)piVar2);
      (&DAT_0053174e)[sVar3] = piVar2;
    }
  }
  else {
    piVar2 = (int *)(&DAT_0053174e)[sVar3];
    if (piVar2 == (int *)0x0) goto LAB_004b82f7;
    if (*piVar2 == 0) {
      FUN_00434ed7(&DAT_0053174e + sVar3);
      goto LAB_004b82f7;
    }
  }
  if (piVar2 != (int *)0x0) {
    FUN_004a7d82((int)piVar2);
  }
LAB_004b834f:
  FUN_004a304d(piVar2);
  return piVar2;
}


