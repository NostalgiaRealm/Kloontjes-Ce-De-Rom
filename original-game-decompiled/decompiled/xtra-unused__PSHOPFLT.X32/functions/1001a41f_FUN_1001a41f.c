
/* ==== FUN_1001a41f @ 1001a41f ==== 
 * signature: undefined __cdecl FUN_1001a41f(undefined4 * param_1)
 * body: 1001a41f-1001a456
 */

void __cdecl FUN_1001a41f(undefined4 *param_1)

{
  if (((param_1[3] & 0x83) != 0) && ((param_1[3] & 8) != 0)) {
    FUN_1001837e(param_1[2]);
    *param_1 = 0;
    param_1[3] = param_1[3] & 0xfffffbf7;
    param_1[2] = 0;
    param_1[1] = 0;
  }
  return;
}


