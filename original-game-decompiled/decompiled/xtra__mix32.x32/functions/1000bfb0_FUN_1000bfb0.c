
/* ==== FUN_1000bfb0 @ 1000bfb0 ==== 
 * signature: undefined1 * __stdcall FUN_1000bfb0(undefined1 * param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000bfb0-1000bff0
 */

undefined1 * FUN_1000bfb0(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_3._3_1_;
  param_1[1] = param_3._2_1_;
  param_1[2] = param_3._1_1_;
  param_1[3] = (undefined1)param_3;
  param_1[4] = param_2._3_1_;
  param_1[5] = param_2._2_1_;
  param_1[6] = param_2._1_1_;
  param_1[7] = (undefined1)param_2;
  return param_1 + 8;
}


