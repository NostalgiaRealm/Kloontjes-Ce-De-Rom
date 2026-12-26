
/* ==== FUN_15c0_7f32 @ 15c0:7f32 ==== 
 * signature: undefined __stdcall16far FUN_15c0_7f32(uint param_1, undefined4 * param_2, undefined2 param_3)
 * body: 15c0:7f32-15c0:7f5b
 */

void __stdcall16far FUN_15c0_7f32(uint param_1,undefined4 *param_2,undefined2 param_3)

{
  *(undefined2 *)(param_2 + 3) = 4;
  FUN_15c0_8148(param_2,param_3);
  FUN_15c0_8172(param_1,(int)param_2,param_3);
  return;
}


