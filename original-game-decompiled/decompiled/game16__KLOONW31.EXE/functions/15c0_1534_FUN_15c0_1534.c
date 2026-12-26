
/* ==== FUN_15c0_1534 @ 15c0:1534 ==== 
 * signature: undefined __stdcall16far FUN_15c0_1534(byte param_1, undefined4 * param_2, undefined2 param_3)
 * body: 15c0:1534-15c0:1573
 */

void __stdcall16far FUN_15c0_1534(byte param_1,undefined4 *param_2,undefined2 param_3)

{
  if (*(int *)*param_2 == 0) {
    FUN_1440_13dc((uint)param_1,param_2,param_3);
    return;
  }
  if (*(int *)*param_2 != 1) {
    return;
  }
  FUN_13c0_026e(param_1,(undefined4 *)CONCAT22(param_3,param_2));
  return;
}


