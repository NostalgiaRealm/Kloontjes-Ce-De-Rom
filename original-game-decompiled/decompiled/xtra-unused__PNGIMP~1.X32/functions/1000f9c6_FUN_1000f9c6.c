
/* ==== FUN_1000f9c6 @ 1000f9c6 ==== 
 * signature: undefined __cdecl FUN_1000f9c6(int param_1, int param_2)
 * body: 1000f9c6-1000f9fb
 */

void __cdecl FUN_1000f9c6(int param_1,int param_2)

{
  if (0xf < param_2) {
    FUN_10005519(param_1,s_Only_compression_windows_<__32k_s_1002f7f8);
  }
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x10;
  *(int *)(param_1 + 0x7c) = param_2;
  return;
}


