
/* ==== FUN_004279c2 @ 004279c2 ==== 
 * signature: undefined4 __stdcall FUN_004279c2(int param_1, uint * param_2, int param_3, size_t param_4, int param_5)
 * body: 004279c2-00427a42
 */

undefined4 FUN_004279c2(int param_1,uint *param_2,int param_3,size_t param_4,int param_5)

{
  short sVar1;
  undefined2 extraout_var;
  uint uVar2;
  uint uVar3;
  undefined2 extraout_var_00;
  undefined2 uVar4;
  
  if ((param_1 == 0) ||
     ((*(int *)(param_1 + 8) != 0x4647444d && (*(int *)(param_1 + 8) != 0x46474443)))) {
    uVar2 = FUN_005038de(param_2);
    uVar3 = FUN_004df368(*(int *)(param_1 + 0xe),param_5 + 8);
    sVar1 = (short)uVar3;
    if (sVar1 == 0) {
      uVar2 = FUN_004df312(*(int *)(param_1 + 0xe),uVar2,param_4);
      sVar1 = (short)uVar2;
    }
    FUN_00503904(param_2);
    uVar4 = extraout_var_00;
  }
  else {
    sVar1 = FUN_0042336d(param_1,param_3,param_2,param_4);
    uVar4 = extraout_var;
  }
  return CONCAT22(uVar4,sVar1);
}


