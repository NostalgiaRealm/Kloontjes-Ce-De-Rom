
/* ==== FUN_004f0b1d @ 004f0b1d ==== 
 * signature: undefined __stdcall FUN_004f0b1d(undefined4 * param_1, undefined4 * param_2)
 * body: 004f0b1d-004f0b4b
 */

void FUN_004f0b1d(undefined4 *param_1,undefined4 *param_2)

{
  if ((uint *)*param_1 != (uint *)0x0) {
    FUN_004a7e3a((uint *)*param_1);
    *param_1 = 0;
  }
  if ((uint *)*param_2 != (uint *)0x0) {
    FUN_004a7e3a((uint *)*param_2);
    *param_2 = 0;
  }
  return;
}


