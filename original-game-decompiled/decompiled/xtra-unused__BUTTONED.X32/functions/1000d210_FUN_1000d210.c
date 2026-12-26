
/* ==== FUN_1000d210 @ 1000d210 ==== 
 * signature: undefined __fastcall FUN_1000d210(undefined4 * param_1)
 * body: 1000d210-1000d258
 */

void __fastcall FUN_1000d210(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000d259;
  *param_1 = &PTR_FUN_1001f770;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  FUN_1000d270((int)param_1);
  local_8 = 0xffffffff;
  FUN_1000d263();
  *unaff_FS_OFFSET = local_10;
  return;
}


