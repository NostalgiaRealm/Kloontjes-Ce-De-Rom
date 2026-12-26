
/* ==== FUN_10002e45 @ 10002e45 ==== 
 * signature: undefined __fastcall FUN_10002e45(undefined4 * param_1)
 * body: 10002e45-10002eaa
 */

void __fastcall FUN_10002e45(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  int local_8;
  
  pcStack_c = FUN_10002edc;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  *param_1 = &PTR_FUN_10039104;
  param_1[2] = &PTR_FUN_100390c4;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  FUN_100065bc((int)param_1);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_10002eab();
  local_8 = 0xffffffff;
  FUN_10002ed3();
  FUN_10002ee6();
  return;
}


