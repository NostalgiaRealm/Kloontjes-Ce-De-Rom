
/* ==== FUN_10005170 @ 10005170 ==== 
 * signature: undefined __stdcall FUN_10005170(int param_1)
 * body: 10005170-100051a2
 */

void FUN_10005170(int param_1)

{
  undefined4 *puVar1;
  
  DAT_1002a0bc = *(undefined4 *)(*(int *)(param_1 + 4) + 0x3c);
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x40);
  if (puVar1 != (undefined4 *)0x0) {
    DAT_100210e8 = *puVar1;
    DAT_100210ec = puVar1[1];
  }
  DAT_1002a0c0 = param_1;
  return;
}


