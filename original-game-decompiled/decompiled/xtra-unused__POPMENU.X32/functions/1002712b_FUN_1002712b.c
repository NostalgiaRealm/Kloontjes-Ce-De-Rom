
/* ==== FUN_1002712b @ 1002712b ==== 
 * signature: undefined __fastcall FUN_1002712b(int param_1)
 * body: 1002712b-100271bd
 */

void __fastcall FUN_1002712b(int param_1)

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
  pcStack_c = FUN_100271c7;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = FUN_100166f6(param_1 + 0x448);
  FUN_10006d90();
  if (local_14 == 0) {
    puVar1 = FUN_10002d20(local_1c,0xffffe0be);
    local_8 = 0;
    local_18 = *puVar1;
    __CxxThrowException_8(&local_18,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_100271be();
  }
  FUN_100271d1();
  return;
}


