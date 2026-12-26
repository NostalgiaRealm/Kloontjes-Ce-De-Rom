
/* ==== FUN_10025f57 @ 10025f57 ==== 
 * signature: undefined4 __stdcall FUN_10025f57(int param_1)
 * body: 10025f57-10025f79
 */

undefined4 FUN_10025f57(int param_1)

{
  *(undefined **)(param_1 + 0x28) = &DAT_10032e50;
  if (*(int *)(param_1 + 0x20) == 0x50800000) {
    *(undefined4 *)(param_1 + 0x20) = 0x50b001c4;
  }
  return 1;
}


