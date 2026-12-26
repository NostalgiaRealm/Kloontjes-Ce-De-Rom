
/* ==== thunk_FUN_10006380 @ 100014c4 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10006380(int param_1)
 * body: 100014c4-100014c8
 * thunk to: FUN_10006380
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_10006380(int param_1)

{
  _DAT_1002e484 = (*(int *)(param_1 + 0xc) * 0x240) % *(int *)(param_1 + 0x30);
  DAT_1002e48c = 0;
  DAT_1002e490 = 1;
  return 1;
}


