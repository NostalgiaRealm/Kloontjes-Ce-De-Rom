
/* ==== FUN_1000d5c7 @ 1000d5c7 ==== 
 * signature: undefined __cdecl FUN_1000d5c7(int param_1)
 * body: 1000d5c7-1000d60b
 */

void __cdecl FUN_1000d5c7(int param_1)

{
  undefined *UNRECOVERED_JUMPTABLE;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_10029468;
  pcStack_10 = FUN_1000ebb8;
  *unaff_FS_OFFSET = &local_14;
  UNRECOVERED_JUMPTABLE = *(undefined **)(*(int *)(param_1 + 0x1c) + 4);
  if (UNRECOVERED_JUMPTABLE != (undefined *)0x0) {
    local_8 = 0;
    FUN_1000b405(*(undefined4 *)(param_1 + 0x18),UNRECOVERED_JUMPTABLE);
  }
  *unaff_FS_OFFSET = local_14;
  return;
}


