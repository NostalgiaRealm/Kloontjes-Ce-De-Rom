
/* ==== FUN_1000a111 @ 1000a111 ==== 
 * signature: undefined FUN_1000a111(void)
 * body: 1000a111-1000a175
 */

void FUN_1000a111(undefined4 param_1,int param_2)

{
  if ((param_2 != 0) && (*(undefined **)(param_2 + 0xc) != &DAT_1000fecc)) {
    _free(*(undefined **)(param_2 + 0xc));
    _free(*(void **)(param_2 + 0x10));
    _free(*(void **)(param_2 + 0x14));
    _free(*(void **)(param_2 + 0x18));
    _free(*(void **)(param_2 + 0x1c));
    _free(*(void **)(param_2 + 0x20));
    _free(*(void **)(param_2 + 0x24));
  }
  return;
}


