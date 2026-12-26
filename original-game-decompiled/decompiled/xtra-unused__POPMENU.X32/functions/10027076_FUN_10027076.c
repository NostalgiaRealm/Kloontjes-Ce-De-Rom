
/* ==== FUN_10027076 @ 10027076 ==== 
 * signature: undefined __fastcall FUN_10027076(int param_1)
 * body: 10027076-10027108
 */

void __fastcall FUN_10027076(int param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1c [4];
  undefined4 local_18;
  int local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10027112;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = FUN_100166f6(param_1 + 0x849);
  FUN_10006d90();
  if (local_14 == 0) {
    puVar1 = FUN_10002d20(local_1c,0xffffe0be);
    local_8 = 0;
    local_18 = *puVar1;
    __CxxThrowException_8(&local_18,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_10027109();
  }
  FUN_1002711c();
  return;
}


