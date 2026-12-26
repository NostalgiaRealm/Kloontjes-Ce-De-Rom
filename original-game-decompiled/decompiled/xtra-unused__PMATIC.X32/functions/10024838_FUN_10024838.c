
/* ==== FUN_10024838 @ 10024838 ==== 
 * signature: undefined __fastcall FUN_10024838(int * param_1)
 * body: 10024838-1002491e
 */

void __fastcall FUN_10024838(int *param_1)

{
  int *piVar1;
  int *this;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined3 extraout_var;
  int iVar5;
  int iStack_8;
  int iStack_4;
  
  if (((code *)param_1[0x26] != (code *)0x0) &&
     (iVar3 = (*(code *)param_1[0x26])(param_1), iVar3 == 0)) {
    return;
  }
  piVar4 = (int *)(**(code **)(*param_1 + 0x74))();
  if ((piVar4 != (int *)0x0) && (iVar3 = (**(code **)(*piVar4 + 0x5c))(param_1), iVar3 == 0)) {
    return;
  }
  this = DAT_1002ae40;
  piVar1 = DAT_1002ae40 + 7;
  if ((int *)*piVar1 == param_1) {
    if ((piVar4 == (int *)0x0) && (iVar3 = (**(code **)(*DAT_1002ae40 + 0x68))(), iVar3 == 0)) {
      return;
    }
    FUN_100228e3((int)this);
    FUN_100228ab(this,0);
    bVar2 = FUN_10025d3e();
    if (CONCAT31(extraout_var,bVar2) == 0) {
      FUN_10025d4a(0);
      return;
    }
    if (*piVar1 == 0) {
      FUN_10029ba8(0);
      return;
    }
  }
  if (piVar4 != (int *)0x0) {
    iVar3 = *piVar4;
    iStack_4 = 0;
    iStack_8 = (**(code **)(iVar3 + 0x38))();
    do {
      if (iStack_8 == 0) goto LAB_100248fc;
      iVar5 = (**(code **)(iVar3 + 0x3c))(&iStack_8);
      piVar4 = FUN_1001df50(iVar5);
    } while (piVar4 == param_1);
    iStack_4 = 1;
LAB_100248fc:
    if (iStack_4 == 0) {
      (**(code **)(iVar3 + 0x54))();
      return;
    }
    (**(code **)(iVar3 + 0x74))(param_1);
  }
  (**(code **)(*param_1 + 0x34))();
  return;
}


