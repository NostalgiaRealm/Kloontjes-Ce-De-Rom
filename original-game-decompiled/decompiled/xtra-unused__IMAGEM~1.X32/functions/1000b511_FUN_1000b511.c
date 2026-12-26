
/* ==== FUN_1000b511 @ 1000b511 ==== 
 * signature: undefined FUN_1000b511(void)
 * body: 1000b511-1000b575
 */

void FUN_1000b511(undefined4 param_1,int param_2)

{
  if ((param_2 != 0) && (*(undefined **)(param_2 + 0xc) != &DAT_100118cc)) {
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


