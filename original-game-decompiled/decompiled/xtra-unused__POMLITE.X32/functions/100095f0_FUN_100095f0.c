
/* ==== FUN_100095f0 @ 100095f0 ==== 
 * signature: undefined __fastcall FUN_100095f0(undefined4 * param_1)
 * body: 100095f0-1000965d
 */

void __fastcall FUN_100095f0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10009674;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_100265c8;
  local_8 = 2;
  FUN_10002ec0(*(void **)(*(int *)(DAT_1002a0bc + 4) + 0x48),(int *)param_1[0xd]);
  local_8._0_1_ = 1;
  FUN_1000965e();
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_10009669();
  local_8 = 0xffffffff;
  FUN_1000967e();
  *unaff_FS_OFFSET = local_10;
  return;
}


