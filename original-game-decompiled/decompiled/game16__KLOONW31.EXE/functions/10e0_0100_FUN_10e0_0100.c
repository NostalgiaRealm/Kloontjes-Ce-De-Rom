
/* ==== FUN_10e0_0100 @ 10e0:0100 ==== 
 * signature: undefined __stdcall16far FUN_10e0_0100(int param_1, int param_2)
 * body: 10e0:0100-10e0:011e
 */

void __stdcall16far FUN_10e0_0100(int param_1,int param_2)

{
  if (param_2 != 0 || param_1 != 0) {
    *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) & 0x7f;
  }
  return;
}


