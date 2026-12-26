
/* ==== FUN_1002cc9d @ 1002cc9d ==== 
 * signature: undefined FUN_1002cc9d(void)
 * body: 1002cc9d-1002ccd3
 */

void FUN_1002cc9d(undefined4 param_1,undefined4 *param_2)

{
  if (((param_2[3] & 0x83) != 0) && ((param_2[3] & 8) != 0)) {
    FUN_10024d5b(param_2[2]);
    *param_2 = 0;
    param_2[3] = param_2[3] & 0xfffffbf7;
    param_2[2] = 0;
    param_2[1] = 0;
  }
  return;
}


