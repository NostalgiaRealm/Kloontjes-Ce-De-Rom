
/* ==== FUN_1000f570 @ 1000f570 ==== 
 * signature: undefined __fastcall FUN_1000f570(undefined4 * param_1)
 * body: 1000f570-1000f5dd
 */

void __fastcall FUN_1000f570(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000f5f4;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_100302b8;
  local_8 = 2;
  FUN_10003000(*(void **)(*(int *)(DAT_1003431c + 4) + 0x48),(int *)param_1[0xd]);
  local_8._0_1_ = 1;
  FUN_1000f5de();
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_1000f5e9();
  local_8 = 0xffffffff;
  FUN_1000f5fe();
  *unaff_FS_OFFSET = local_10;
  return;
}


