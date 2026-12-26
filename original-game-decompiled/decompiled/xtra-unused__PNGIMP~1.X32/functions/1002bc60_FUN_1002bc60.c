
/* ==== FUN_1002bc60 @ 1002bc60 ==== 
 * signature: undefined __cdecl FUN_1002bc60(int param_1)
 * body: 1002bc60-1002bcc5
 */

void __cdecl FUN_1002bc60(int param_1)

{
  if ((param_1 != 0) && (*(undefined **)(param_1 + 0xc) != &DAT_10032dac)) {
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


