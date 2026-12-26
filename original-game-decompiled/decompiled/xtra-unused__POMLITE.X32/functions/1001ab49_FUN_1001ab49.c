
/* ==== FUN_1001ab49 @ 1001ab49 ==== 
 * signature: undefined __fastcall FUN_1001ab49(int * param_1)
 * body: 1001ab49-1001ac2f
 */

void __fastcall FUN_1001ab49(int *param_1)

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
  this = DAT_10021e40;
  piVar1 = DAT_10021e40 + 7;
  if ((int *)*piVar1 == param_1) {
    if ((piVar4 == (int *)0x0) && (iVar3 = (**(code **)(*DAT_10021e40 + 0x68))(), iVar3 == 0)) {
      return;
    }
    FUN_10018bf4((int)this);
    FUN_10018bbc(this,0);
    bVar2 = FUN_1001c04f();
    if (CONCAT31(extraout_var,bVar2) == 0) {
      FUN_1001c05b(0);
      return;
    }
    if (*piVar1 == 0) {
      FUN_1001fe17(0);
      return;
    }
  }
  if (piVar4 != (int *)0x0) {
    iVar3 = *piVar4;
    iStack_4 = 0;
    iStack_8 = (**(code **)(iVar3 + 0x38))();
    do {
      if (iStack_8 == 0) goto LAB_1001ac0d;
      iVar5 = (**(code **)(iVar3 + 0x3c))(&iStack_8);
      piVar4 = FUN_10014f80(iVar5);
    } while (piVar4 == param_1);
    iStack_4 = 1;
LAB_1001ac0d:
    if (iStack_4 == 0) {
      (**(code **)(iVar3 + 0x54))();
      return;
    }
    (**(code **)(iVar3 + 0x74))(param_1);
  }
  (**(code **)(*param_1 + 0x34))();
  return;
}


