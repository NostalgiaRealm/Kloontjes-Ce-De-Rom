
/* ==== FUN_10005660 @ 10005660 ==== 
 * signature: undefined __cdecl FUN_10005660(undefined1 * param_1, undefined1 * param_2, int param_3)
 * body: 10005660-10005699
 */

void __cdecl FUN_10005660(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    param_1[2] = *param_2;
    param_1[1] = param_2[1];
    *param_1 = param_2[2];
    param_1[3] = param_2[3];
    param_1 = param_1 + 4;
    param_2 = param_2 + 4;
  }
  return;
}


