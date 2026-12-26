
/* ==== FUN_1070_03e6 @ 1070:03e6 ==== 
 * signature: undefined __stdcall16far FUN_1070_03e6(uint param_1)
 * body: 1070:03e6-1070:0415
 */

void __stdcall16far FUN_1070_03e6(uint param_1)

{
  FUN_1070_03ac('\x01' - ((param_1 & 1) == 0));
  FUN_1070_038e('\x01' - ((param_1 & 2) == 0));
  return;
}


