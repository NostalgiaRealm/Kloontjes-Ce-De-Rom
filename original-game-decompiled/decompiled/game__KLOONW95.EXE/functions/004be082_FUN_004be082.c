
/* ==== FUN_004be082 @ 004be082 ==== 
 * signature: undefined __stdcall FUN_004be082(undefined4 * param_1)
 * body: 004be082-004be0ac
 */

void FUN_004be082(undefined4 *param_1)

{
  if ((*(short *)(param_1 + 2) < 0) && (param_1[1] != 0)) {
    FUN_004bdbb1(param_1 + 1);
  }
  FUN_00434ed7(param_1);
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


