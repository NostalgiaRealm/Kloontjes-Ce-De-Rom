
/* ==== FUN_1001c268 @ 1001c268 ==== 
 * signature: undefined4 __stdcall FUN_1001c268(int param_1)
 * body: 1001c268-1001c28a
 */

undefined4 FUN_1001c268(int param_1)

{
  *(undefined **)(param_1 + 0x28) = &DAT_100288b0;
  if (*(int *)(param_1 + 0x20) == 0x50800000) {
    *(undefined4 *)(param_1 + 0x20) = 0x50b001c4;
  }
  return 1;
}


