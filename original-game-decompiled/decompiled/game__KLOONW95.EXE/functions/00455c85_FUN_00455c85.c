
/* ==== FUN_00455c85 @ 00455c85 ==== 
 * signature: undefined4 __stdcall FUN_00455c85(int param_1, undefined4 * param_2)
 * body: 00455c85-00455ca4
 */

undefined4 FUN_00455c85(int param_1,undefined4 *param_2)

{
  param_2[1] = param_1;
  *param_2 = 1;
  if (param_1 == 0) {
    *param_2 = 2;
  }
  return 0;
}


