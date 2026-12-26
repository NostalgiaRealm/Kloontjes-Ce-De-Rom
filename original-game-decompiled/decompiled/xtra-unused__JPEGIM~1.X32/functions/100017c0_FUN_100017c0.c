
/* ==== FUN_100017c0 @ 100017c0 ==== 
 * signature: undefined __cdecl FUN_100017c0(byte * param_1, int param_2)
 * body: 100017c0-100017f8
 */

void __cdecl FUN_100017c0(byte *param_1,int param_2)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = ~*param_1;
    param_1[1] = ~param_1[1];
    param_1[2] = ~param_1[2];
    param_1[3] = ~param_1[3];
    param_1 = param_1 + 4;
  }
  return;
}


