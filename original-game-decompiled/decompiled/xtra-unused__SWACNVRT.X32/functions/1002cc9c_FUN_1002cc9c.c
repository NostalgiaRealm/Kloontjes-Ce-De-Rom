
/* ==== FUN_1002cc9c @ 1002cc9c ==== 
 * signature: undefined __stdcall FUN_1002cc9c(undefined4 * param_1)
 * body: 1002cc9c-1002cc9c
 */

void FUN_1002cc9c(undefined4 *param_1)

{
  if (((param_1[3] & 0x83) != 0) && ((param_1[3] & 8) != 0)) {
    FUN_10024d5b(param_1[2]);
    *param_1 = 0;
    param_1[3] = param_1[3] & 0xfffffbf7;
    param_1[2] = 0;
    param_1[1] = 0;
  }
  return;
}


