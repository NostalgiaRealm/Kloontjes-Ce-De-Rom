
/* ==== FUN_00417220 @ 00417220 ==== 
 * signature: undefined __stdcall FUN_00417220(undefined4 * param_1, undefined4 param_2)
 * body: 00417220-0041723a
 */

void FUN_00417220(undefined4 *param_1,int param_2)

{
  if (param_2 < 0x10000) {
    param_2 = CONCAT22(param_2._2_2_ + -1,(undefined2)param_2);
  }
  *param_1 = param_2;
  return;
}


