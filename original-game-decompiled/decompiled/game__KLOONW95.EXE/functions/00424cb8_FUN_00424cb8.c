
/* ==== FUN_00424cb8 @ 00424cb8 ==== 
 * signature: undefined4 __stdcall FUN_00424cb8(int param_1, int param_2, uint * param_3)
 * body: 00424cb8-00424d3c
 */

undefined4 FUN_00424cb8(int param_1,int param_2,uint *param_3)

{
  short extraout_AX;
  short sVar1;
  undefined2 extraout_var;
  uint uVar2;
  undefined2 extraout_var_00;
  uint uVar3;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 uVar4;
  
  FUN_00425ad5(param_1);
  FUN_00425d15(param_1,param_2,4);
  uVar4 = extraout_var;
  sVar1 = extraout_AX;
  if (extraout_AX == 0) {
    uVar2 = FUN_005038a0(param_3);
    sVar1 = FUN_0042571a(param_1,param_2,uVar2);
    uVar4 = extraout_var_00;
    if (sVar1 == 0) {
      uVar3 = FUN_005038de(param_3);
      sVar1 = FUN_00425835(param_1,uVar3,uVar2);
      FUN_00503904(param_3);
      uVar4 = extraout_var_01;
      if (sVar1 == 0) {
        sVar1 = FUN_0042595a(param_1);
        uVar4 = extraout_var_02;
      }
    }
  }
  *(short *)(param_1 + 0x80) = sVar1;
  return CONCAT22(uVar4,sVar1);
}


