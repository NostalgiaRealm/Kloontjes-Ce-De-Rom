
/* ==== FUN_00421d8b @ 00421d8b ==== 
 * signature: short __stdcall FUN_00421d8b(int * param_1)
 * body: 00421d8b-00421dda
 */

short FUN_00421d8b(int *param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  
  if ((uint *)param_1[1] == (uint *)0x0) {
    if ((param_1[2] == 0) && (*param_1 != 0)) {
      sVar2 = FUN_0042595a(*param_1);
      return sVar2;
    }
  }
  else {
    FUN_004fbd01((uint *)param_1[1]);
    iVar3 = param_1[7];
    if (0 < iVar3) {
      iVar1 = iVar3 + -8 + *(int *)param_1[1];
      iVar3 = *(int *)(*(int *)param_1[1] + 8) - iVar3;
      *(int *)(iVar1 + 4) = iVar3;
      uVar4 = FUN_005030cf(iVar3);
      *(undefined4 *)(iVar1 + 4) = uVar4;
    }
  }
  return 0;
}


