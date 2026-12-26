
/* ==== FUN_10014390 @ 10014390 ==== 
 * signature: undefined4 __stdcall FUN_10014390(int param_1, undefined4 * param_2, int param_3)
 * body: 10014390-100143c1
 */

undefined4 FUN_10014390(int param_1,undefined4 *param_2,int param_3)

{
  if ((*(int *)(*(int *)(param_1 + 4) + 0x28) == 1) && (param_3 != 2)) {
    *param_2 = 1;
    return 0;
  }
  *param_2 = 0;
  return 0;
}


