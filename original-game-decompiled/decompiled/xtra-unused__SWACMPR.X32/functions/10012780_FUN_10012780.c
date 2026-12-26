
/* ==== FUN_10012780 @ 10012780 ==== 
 * signature: undefined4 __stdcall FUN_10012780(int param_1)
 * body: 10012780-100127b2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10012780(int param_1)

{
  _DAT_1003b7dc = (*(int *)(param_1 + 0xc) * 0x240) % *(int *)(param_1 + 0x30);
  DAT_1003b7d8 = 0;
  DAT_1003b7e4 = 1;
  return 1;
}


