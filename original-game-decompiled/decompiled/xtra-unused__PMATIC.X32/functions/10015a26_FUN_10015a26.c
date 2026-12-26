
/* ==== FUN_10015a26 @ 10015a26 ==== 
 * signature: undefined __cdecl FUN_10015a26(int param_1)
 * body: 10015a26-10015a6a
 */

void __cdecl FUN_10015a26(int param_1)

{
  undefined *UNRECOVERED_JUMPTABLE;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_10033a08;
  pcStack_10 = FUN_10017c80;
  *unaff_FS_OFFSET = &local_14;
  UNRECOVERED_JUMPTABLE = *(undefined **)(*(int *)(param_1 + 0x1c) + 4);
  if (UNRECOVERED_JUMPTABLE != (undefined *)0x0) {
    local_8 = 0;
    FUN_10013744(*(undefined4 *)(param_1 + 0x18),UNRECOVERED_JUMPTABLE);
  }
  *unaff_FS_OFFSET = local_14;
  return;
}


