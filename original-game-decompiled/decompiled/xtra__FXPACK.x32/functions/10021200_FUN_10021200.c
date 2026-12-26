
/* ==== FUN_10021200 @ 10021200 ==== 
 * signature: undefined4 __stdcall FUN_10021200(int param_1, undefined4 * param_2)
 * body: 10021200-10021230
 */

undefined4 FUN_10021200(int param_1,undefined4 *param_2)

{
  if ((*(int *)(*(int *)(param_1 + 4) + 0x1c) != 0) && (*(int *)(*(int *)(param_1 + 4) + 0x2c) != 1)
     ) {
    *param_2 = 0;
    return 0;
  }
  *param_2 = 1;
  return 0;
}


