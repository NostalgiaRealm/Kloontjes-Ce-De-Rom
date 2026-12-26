
/* ==== FUN_00474232 @ 00474232 ==== 
 * signature: undefined __stdcall FUN_00474232(uint * param_1, int param_2, undefined4 param_3)
 * body: 00474232-00474274
 */

void FUN_00474232(uint *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(*param_1 + 8);
  uVar2 = param_2 + 1U & 0xfffffffe;
  FUN_004fbc7d(param_1,uVar2 + iVar1);
  FUN_005038de(param_1);
  FUN_00473f03(param_3,*param_1 + iVar1,uVar2);
  FUN_00503904(param_1);
  return;
}


