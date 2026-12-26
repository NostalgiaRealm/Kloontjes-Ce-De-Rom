
/* ==== FUN_14a8_0d1c @ 14a8:0d1c ==== 
 * signature: undefined __stdcall16far FUN_14a8_0d1c(long param_1, int param_2, undefined2 param_3)
 * body: 14a8:0d1c-14a8:0d9e
 */

void __stdcall16far FUN_14a8_0d1c(long param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  
  if (param_1 == 0x80) {
    iVar1 = 8;
    do {
      FUN_1180_01ec((undefined2 *)(param_2 + 4),param_3);
      FUN_10c8_0276((undefined2 *)(param_2 + 8),param_3);
      param_2 = param_2 + 0x10;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    return;
  }
  if (param_1 == 0x70) {
    iVar1 = 8;
    do {
      FUN_1148_18e4((undefined1 *)(param_2 + 4),param_3);
      FUN_10c8_0276((undefined2 *)(param_2 + 6),param_3);
      param_2 = param_2 + 0xe;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


