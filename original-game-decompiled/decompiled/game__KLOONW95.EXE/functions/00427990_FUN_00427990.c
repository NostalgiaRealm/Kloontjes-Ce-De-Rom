
/* ==== FUN_00427990 @ 00427990 ==== 
 * signature: undefined4 __stdcall FUN_00427990(undefined4 param_1, uint * param_2)
 * body: 00427990-004279a4
 */

undefined4 FUN_00427990(undefined4 param_1,uint *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (uint *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_005038a0(param_2);
  }
  return uVar1;
}


