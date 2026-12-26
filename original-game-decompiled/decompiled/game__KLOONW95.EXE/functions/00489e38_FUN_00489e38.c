
/* ==== FUN_00489e38 @ 00489e38 ==== 
 * signature: undefined __stdcall FUN_00489e38(void)
 * body: 00489e38-00489ea5
 */

void FUN_00489e38(void)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  int local_8;
  int local_4;
  
  piVar3 = (int *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
  if (*piVar3 == 1) {
    local_8 = *piVar3;
    local_4 = piVar3[1];
    iVar2 = FUN_0048fe8c(&local_8);
    sVar1 = (short)iVar2;
    if (DAT_00534a02 != 0) {
      return;
    }
  }
  else {
    if (*piVar3 != 4) {
      FUN_004816f0(0x13);
      return;
    }
    sVar1 = FUN_00499425((short)piVar3[1]);
  }
  FUN_00482fc8(4,(int)sVar1);
  return;
}


