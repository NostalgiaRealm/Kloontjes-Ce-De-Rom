
/* ==== FUN_1002f6e0 @ 1002f6e0 ==== 
 * signature: undefined __fastcall FUN_1002f6e0(undefined4 * param_1)
 * body: 1002f6e0-1002f733
 */

void __fastcall FUN_1002f6e0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1002f73f;
  *param_1 = &PTR_FUN_10040788;
  *unaff_FS_OFFSET = &local_10;
  param_1[0x1b] = 0;
  local_8 = 0;
  FUN_1002f734();
  local_8 = 0xffffffff;
  FUN_1002f749();
  *unaff_FS_OFFSET = local_10;
  return;
}


