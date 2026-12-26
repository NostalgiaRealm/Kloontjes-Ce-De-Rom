
/* ==== FUN_1001b6ef @ 1001b6ef ==== 
 * signature: undefined __fastcall FUN_1001b6ef(undefined4 * param_1)
 * body: 1001b6ef-1001b73a
 */

void __fastcall FUN_1001b6ef(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1001b73b;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  *param_1 = &PTR_FUN_10032980;
  FUN_1001b6b6((int)param_1);
  local_8 = 0xffffffff;
  FUN_1001b745();
  *unaff_FS_OFFSET = local_10;
  return;
}


