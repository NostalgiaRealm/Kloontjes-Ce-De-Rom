
/* ==== FUN_00425b5e @ 00425b5e ==== 
 * signature: undefined __stdcall FUN_00425b5e(int param_1, uint * param_2)
 * body: 00425b5e-00425b87
 */

void FUN_00425b5e(int param_1,uint *param_2)

{
  uint uVar1;
  
  FUN_00502f5f(*(uint **)(param_1 + 0x12));
  *(uint **)(param_1 + 0x12) = param_2;
  if (0 < *(short *)(param_1 + 0x1e)) {
    uVar1 = FUN_005038de(param_2);
    *(uint *)(param_1 + 0x16) = uVar1;
  }
  return;
}


