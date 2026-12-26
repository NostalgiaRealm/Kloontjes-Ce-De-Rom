
/* ==== FUN_10d8_0bba @ 10d8:0bba ==== 
 * signature: undefined __stdcall16far FUN_10d8_0bba(int param_1, int param_2)
 * body: 10d8:0bba-10d8:0bd8
 */

void __stdcall16far FUN_10d8_0bba(int param_1,int param_2)

{
  if (param_2 != 0 || param_1 != 0) {
    *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) | 0x80;
  }
  return;
}


