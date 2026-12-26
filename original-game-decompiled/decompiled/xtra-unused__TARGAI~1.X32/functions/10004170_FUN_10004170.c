
/* ==== FUN_10004170 @ 10004170 ==== 
 * signature: undefined __cdecl FUN_10004170(undefined1 * param_1, undefined1 * param_2, int param_3)
 * body: 10004170-100041a1
 */

void __cdecl FUN_10004170(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *param_1 = *param_2;
    param_1[1] = *param_2;
    param_1[2] = *param_2;
    param_1 = param_1 + 3;
    param_2 = param_2 + 1;
  }
  return;
}


