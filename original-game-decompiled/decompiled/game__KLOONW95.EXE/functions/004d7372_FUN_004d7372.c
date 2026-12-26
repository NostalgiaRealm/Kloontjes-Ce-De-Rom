
/* ==== FUN_004d7372 @ 004d7372 ==== 
 * signature: undefined __stdcall FUN_004d7372(int * param_1, int * param_2, int * param_3, ushort param_4)
 * body: 004d7372-004d7449
 */

void FUN_004d7372(int *param_1,int *param_2,int *param_3,ushort param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = *param_1;
  if ((((*(short *)(iVar1 + 4) == 0) && (*(short *)(iVar1 + 2) == 0)) &&
      (*(short *)(iVar1 + 8) == 0)) && (*(short *)(iVar1 + 6) == 0)) {
    if (param_4 == 1) {
LAB_004d73af:
      uVar2 = *(undefined4 *)(iVar1 + 6);
      iVar3 = *param_3;
      *(undefined4 *)(iVar3 + 2) = *(undefined4 *)(iVar1 + 2);
      *(undefined4 *)(iVar3 + 6) = uVar2;
      FUN_004d6ee7(param_3);
      return;
    }
    if (param_4 < 2) goto LAB_004d7424;
    piVar4 = param_2;
    if (3 < param_4) {
      if (param_4 == 4) goto LAB_004d73af;
      goto LAB_004d7424;
    }
  }
  else {
    iVar1 = *param_2;
    if (((*(short *)(iVar1 + 4) != 0) || (*(short *)(iVar1 + 2) != 0)) ||
       ((*(short *)(iVar1 + 8) != 0 || (*(short *)(iVar1 + 6) != 0)))) goto LAB_004d7424;
    if (param_4 == 1) {
      uVar2 = *(undefined4 *)(iVar1 + 6);
      iVar3 = *param_3;
      *(undefined4 *)(iVar3 + 2) = *(undefined4 *)(iVar1 + 2);
      *(undefined4 *)(iVar3 + 6) = uVar2;
      FUN_004d6ee7(param_3);
      return;
    }
    if ((param_4 < 2) || (piVar4 = param_1, 4 < param_4)) goto LAB_004d7424;
  }
  param_4 = 5;
  param_1 = piVar4;
LAB_004d7424:
  if (param_4 == 5) {
    FUN_004d726a(param_1,param_3);
  }
  else {
    FUN_004c8125(param_1,param_2,param_3,param_4);
  }
  return;
}


