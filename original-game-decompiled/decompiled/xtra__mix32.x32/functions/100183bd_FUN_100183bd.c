
/* ==== FUN_100183bd @ 100183bd ==== 
 * signature: undefined __cdecl FUN_100183bd(undefined4 * param_1)
 * body: 100183bd-100183f4
 */

void __cdecl FUN_100183bd(undefined4 *param_1)

{
  if (((param_1[3] & 0x83) != 0) && ((param_1[3] & 8) != 0)) {
    FUN_10012223(param_1[2]);
    *param_1 = 0;
    param_1[3] = param_1[3] & 0xfffffbf7;
    param_1[2] = 0;
    param_1[1] = 0;
  }
  return;
}


