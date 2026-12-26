
/* ==== FUN_004eb4f7 @ 004eb4f7 ==== 
 * signature: uint __stdcall FUN_004eb4f7(uint * param_1, uint * param_2)
 * body: 004eb4f7-004eb523
 */

uint FUN_004eb4f7(uint *param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = *param_1;
  if ((((*param_2 != uVar1) || (uVar1 = param_1[1], param_2[1] != uVar1)) ||
      (uVar1 = param_1[2], param_2[2] != uVar1)) ||
     (uVar1 = CONCAT31((int3)(param_2[3] >> 8),1), param_1[3] != param_2[3])) {
    uVar1 = uVar1 & 0xffffff00;
  }
  return uVar1;
}


