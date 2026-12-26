
/* ==== FUN_15c0_1574 @ 15c0:1574 ==== 
 * signature: undefined __stdcall16far FUN_15c0_1574(long param_1, undefined4 * param_2, undefined2 param_3)
 * body: 15c0:1574-15c0:15b3
 */

void __stdcall16far FUN_15c0_1574(long param_1,undefined4 *param_2,undefined2 param_3)

{
  if (*(int *)*param_2 == 0) {
    FUN_1440_0fc4((int)param_1,(int)((ulong)param_1 >> 0x10),param_2,param_3);
    return;
  }
  if (*(int *)*param_2 != 1) {
    return;
  }
  FUN_13c0_056a(param_1,param_2,param_3);
  return;
}


