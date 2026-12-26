
/* ==== FUN_10d8_0bda @ 10d8:0bda ==== 
 * signature: undefined __stdcall16far FUN_10d8_0bda(int param_1, int param_2, int param_3)
 * body: 10d8:0bda-10d8:0c03
 */

void __stdcall16far FUN_10d8_0bda(int param_1,int param_2,int param_3)

{
  if (param_3 != 0 || param_2 != 0) {
    *(uint *)(param_2 + 6) = *(uint *)(param_2 + 6) & 0xf03f;
    *(uint *)(param_2 + 6) = *(uint *)(param_2 + 6) | param_1 << 6;
  }
  return;
}


