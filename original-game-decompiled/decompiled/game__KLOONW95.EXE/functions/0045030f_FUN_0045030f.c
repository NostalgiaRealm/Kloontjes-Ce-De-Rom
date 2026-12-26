
/* ==== FUN_0045030f @ 0045030f ==== 
 * signature: undefined4 __stdcall FUN_0045030f(undefined4 param_1, uint * param_2)
 * body: 0045030f-00450323
 */

undefined4 FUN_0045030f(undefined4 param_1,uint *param_2)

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


