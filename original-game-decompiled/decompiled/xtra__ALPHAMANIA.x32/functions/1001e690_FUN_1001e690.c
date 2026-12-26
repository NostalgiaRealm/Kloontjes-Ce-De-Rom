
/* ==== FUN_1001e690 @ 1001e690 ==== 
 * signature: undefined __stdcall FUN_1001e690(byte * param_1, byte * param_2)
 * body: 1001e690-1001e6b3
 */

void FUN_1001e690(byte *param_1,byte *param_2)

{
  param_1[2] = param_2[2] >> 3;
  param_1[1] = param_2[1] >> 3;
  *param_1 = *param_2 >> 3;
  return;
}


