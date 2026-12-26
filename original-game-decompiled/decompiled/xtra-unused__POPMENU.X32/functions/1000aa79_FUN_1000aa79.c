
/* ==== FUN_1000aa79 @ 1000aa79 ==== 
 * signature: undefined __fastcall FUN_1000aa79(undefined4 * param_1)
 * body: 1000aa79-1000ab25
 */

void __fastcall FUN_1000aa79(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  int local_8;
  
  pcStack_c = FUN_1000ab38;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  *param_1 = &PTR_FUN_10039324;
  local_8 = 0;
  FUN_10006d90();
  if (param_1[4] == 0) {
    puVar1 = FUN_10002d20(local_18,0xffffe0ba);
    local_8._0_1_ = 1;
    local_14 = *puVar1;
    __CxxThrowException_8(&local_14,&DAT_1003aad0);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_1000ab26();
  }
  else {
    GlobalFree((HGLOBAL)param_1[4]);
  }
  local_8 = 0xffffffff;
  FUN_1000ab2f();
  FUN_1000ab42();
  return;
}


