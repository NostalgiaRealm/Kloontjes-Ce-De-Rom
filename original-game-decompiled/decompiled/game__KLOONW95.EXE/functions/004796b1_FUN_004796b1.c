
/* ==== FUN_004796b1 @ 004796b1 ==== 
 * signature: uint __stdcall FUN_004796b1(undefined * * param_1)
 * body: 004796b1-004796ec
 */

uint FUN_004796b1(undefined **param_1)

{
  uint uVar1;
  
  if ((*param_1 == (undefined *)0x6) &&
     ((((param_1 = (undefined **)**(int **)param_1[1], param_1 == &PTR_FUN_00529180 ||
        (param_1 == &PTR_FUN_005291b0)) || (param_1 == &PTR_FUN_00529218)) ||
      ((param_1 == &PTR_FUN_00529250 || (param_1 == &PTR_FUN_005291e0)))))) {
    uVar1 = CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  else {
    uVar1 = (uint)param_1 & 0xffffff00;
  }
  return uVar1;
}


