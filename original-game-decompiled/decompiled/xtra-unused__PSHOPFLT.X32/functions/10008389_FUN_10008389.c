
/* ==== FUN_10008389 @ 10008389 ==== 
 * signature: undefined4 __stdcall FUN_10008389(int param_1)
 * body: 10008389-100083e8
 */

undefined4 FUN_10008389(int param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d170;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  FUN_10010682((undefined4 *)(param_1 + 0x18),*(undefined4 **)(param_1 + 8));
  *unaff_FS_OFFSET = local_14;
  return 0;
}


