
/* ==== FUN_14f0_040e @ 14f0:040e ==== 
 * signature: undefined4 * __stdcall16far FUN_14f0_040e(undefined4 * param_1, undefined4 * param_2, undefined2 param_3)
 * body: 14f0:040e-14f0:0433
 */

undefined4 * __stdcall16far
FUN_14f0_040e(undefined4 *param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 unaff_SS;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  return param_1;
}


