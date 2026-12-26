
/* ==== FUN_100113f0 @ 100113f0 ==== 
 * signature: undefined __cdecl FUN_100113f0(undefined4 param_1, undefined4 * param_2)
 * body: 100113f0-10011426
 */

void __cdecl FUN_100113f0(undefined4 param_1,undefined4 *param_2)

{
  if (((param_2[3] & 0x83) != 0) && ((param_2[3] & 8) != 0)) {
    FUN_1000c2ac(param_2[2]);
    *param_2 = 0;
    param_2[3] = param_2[3] & 0xfffffbf7;
    param_2[2] = 0;
    param_2[1] = 0;
  }
  return;
}


