
/* ==== FUN_10023df8 @ 10023df8 ==== 
 * signature: undefined __fastcall FUN_10023df8(undefined4 * param_1)
 * body: 10023df8-10023e55
 */

void __fastcall FUN_10023df8(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10023e6f;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 2;
  *param_1 = &PTR_FUN_100327d0;
  FUN_10023e94((int)param_1);
  local_8._0_1_ = 1;
  FUN_10023e56();
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_10023e64();
  local_8 = 0xffffffff;
  FUN_10023e79();
  *unaff_FS_OFFSET = local_10;
  return;
}


