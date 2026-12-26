
/* ==== FUN_10005900 @ 10005900 ==== 
 * signature: undefined __cdecl FUN_10005900(undefined1 * param_1, undefined1 * param_2, int param_3)
 * body: 10005900-1000593f
 */

void __cdecl FUN_10005900(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    param_1[2] = *param_2;
    param_1[1] = param_2[1];
    *param_1 = param_2[2];
    param_1[3] = 0xff;
    param_1 = param_1 + 4;
    param_2 = param_2 + 3;
  }
  return;
}


