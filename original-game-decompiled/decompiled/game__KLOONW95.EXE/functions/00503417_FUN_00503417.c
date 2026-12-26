
/* ==== FUN_00503417 @ 00503417 ==== 
 * signature: undefined4 __stdcall FUN_00503417(uint * param_1)
 * body: 00503417-0050345f
 */

undefined4 FUN_00503417(uint *param_1)

{
  uint uVar1;
  undefined4 local_c [2];
  
  local_c[0] = 0;
  if (param_1 != (uint *)0x0) {
    uVar1 = FUN_005038a0(param_1);
    FUN_005038de(param_1);
    FUN_00503696((void *)*param_1,local_c,uVar1);
    FUN_00503904(param_1);
  }
  return local_c[0];
}


