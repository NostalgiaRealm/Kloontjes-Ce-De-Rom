
/* ==== FUN_11c8_0042 @ 11c8:0042 ==== 
 * signature: undefined __stdcall16far FUN_11c8_0042(int param_1, int param_2)
 * body: 11c8:0042-11c8:0060
 */

void __stdcall16far FUN_11c8_0042(int param_1,int param_2)

{
  if (param_2 != 0 || param_1 != 0) {
    *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) | 0x40;
  }
  return;
}


