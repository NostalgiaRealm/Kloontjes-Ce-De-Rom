
/* ==== FUN_10014fa0 @ 10014fa0 ==== 
 * signature: undefined __stdcall FUN_10014fa0(int param_1)
 * body: 10014fa0-10014fa0
 */

void FUN_10014fa0(int param_1)

{
  if ((param_1 != 0) && (*(undefined **)(param_1 + 0xc) != &DAT_1001b30c)) {
    _free(*(undefined **)(param_1 + 0xc));
    _free(*(void **)(param_1 + 0x10));
    _free(*(void **)(param_1 + 0x14));
    _free(*(void **)(param_1 + 0x18));
    _free(*(void **)(param_1 + 0x1c));
    _free(*(void **)(param_1 + 0x20));
    _free(*(void **)(param_1 + 0x24));
  }
  return;
}


