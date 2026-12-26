
/* ==== FUN_10008e40 @ 10008e40 ==== 
 * signature: undefined __stdcall FUN_10008e40(int param_1)
 * body: 10008e40-10008e72
 */

void FUN_10008e40(int param_1)

{
  undefined4 *puVar1;
  
  DAT_1003431c = *(undefined4 *)(*(int *)(param_1 + 4) + 0x3c);
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x40);
  if (puVar1 != (undefined4 *)0x0) {
    DAT_1002a0e8 = *puVar1;
    DAT_1002a0ec = puVar1[1];
  }
  DAT_10034320 = param_1;
  return;
}


