
/* ==== FUN_00473f48 @ 00473f48 ==== 
 * signature: int __stdcall FUN_00473f48(uint * param_1, short param_2)
 * body: 00473f48-00473fa2
 */

int FUN_00473f48(uint *param_1,short param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  
  iVar2 = FUN_00473f3c((int *)param_1);
  FUN_004fbc7d(param_1,iVar2 + param_2 * 2);
  FUN_005038de(param_1);
  puVar3 = (undefined2 *)(*param_1 + iVar2);
  if (0 < param_2) {
    do {
      param_2 = param_2 + -1;
      uVar1 = FUN_00473c67();
      *puVar3 = uVar1;
      puVar3 = puVar3 + 1;
    } while (param_2 != 0);
  }
  FUN_00503904(param_1);
  return iVar2;
}


