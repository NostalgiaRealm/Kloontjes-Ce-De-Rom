
/* ==== FUN_00473fa3 @ 00473fa3 ==== 
 * signature: int __stdcall FUN_00473fa3(uint * param_1, short param_2)
 * body: 00473fa3-0047400b
 */

int FUN_00473fa3(uint *param_1,short param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  iVar2 = FUN_00473f3c((int *)param_1);
  FUN_004fbc7d(param_1,iVar2 + param_2 * 8);
  FUN_005038de(param_1);
  piVar4 = (int *)(*param_1 + iVar2);
  if (0 < param_2) {
    do {
      sVar1 = FUN_00473c67();
      param_2 = param_2 + -1;
      *piVar4 = (int)sVar1;
      uVar3 = FUN_00473c8d();
      piVar4[1] = uVar3;
      piVar4 = piVar4 + 2;
    } while (param_2 != 0);
  }
  FUN_00503904(param_1);
  return iVar2;
}


