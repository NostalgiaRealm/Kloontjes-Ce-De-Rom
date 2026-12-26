
/* ==== FUN_0045c420 @ 0045c420 ==== 
 * signature: undefined __stdcall FUN_0045c420(undefined4 * param_1)
 * body: 0045c420-0045c451
 */

void FUN_0045c420(undefined4 *param_1)

{
  if (param_1[1] != 0) {
    FUN_00490501(DAT_0052e602,param_1[1]);
    param_1[1] = 0;
  }
  FUN_004628f2((undefined4 *)((int)param_1 + 10));
  *param_1 = 0;
  return;
}


