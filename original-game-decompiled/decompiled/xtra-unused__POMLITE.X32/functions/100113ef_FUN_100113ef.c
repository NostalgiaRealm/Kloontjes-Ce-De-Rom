
/* ==== FUN_100113ef @ 100113ef ==== 
 * signature: undefined __stdcall FUN_100113ef(undefined4 * param_1)
 * body: 100113ef-100113ef
 */

void FUN_100113ef(undefined4 *param_1)

{
  if (((param_1[3] & 0x83) != 0) && ((param_1[3] & 8) != 0)) {
    FUN_1000c2ac(param_1[2]);
    *param_1 = 0;
    param_1[3] = param_1[3] & 0xfffffbf7;
    param_1[2] = 0;
    param_1[1] = 0;
  }
  return;
}


