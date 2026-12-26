
/* ==== FUN_100094d0 @ 100094d0 ==== 
 * signature: undefined4 __cdecl FUN_100094d0(undefined4 * param_1, int param_2)
 * body: 100094d0-1000953d
 */

undefined4 __cdecl FUN_100094d0(undefined4 *param_1,int param_2)

{
  if (param_2 == 1) {
    return *param_1;
  }
  if (param_2 == 2) {
    return param_1[2];
  }
  if (param_2 == 3) {
    return param_1[4];
  }
  if (param_2 == 4) {
    return param_1[6];
  }
  if (param_2 == 5) {
    return param_1[8];
  }
  if (param_2 == 6) {
    return param_1[10];
  }
  if (param_2 == 7) {
    return param_1[0xc];
  }
  if (param_2 == 8) {
    return param_1[0xe];
  }
  return 0;
}


