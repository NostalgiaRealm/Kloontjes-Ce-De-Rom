
/* ==== FUN_1001a109 @ 1001a109 ==== 
 * signature: undefined __fastcall FUN_1001a109(undefined4 * param_1)
 * body: 1001a109-1001a166
 */

void __fastcall FUN_1001a109(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1001a180;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 2;
  *param_1 = &PTR_FUN_10028258;
  FUN_1001a1a5((int)param_1);
  local_8._0_1_ = 1;
  FUN_1001a167();
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_1001a175();
  local_8 = 0xffffffff;
  FUN_1001a18a();
  *unaff_FS_OFFSET = local_10;
  return;
}


