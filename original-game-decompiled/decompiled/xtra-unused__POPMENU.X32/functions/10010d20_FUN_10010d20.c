
/* ==== FUN_10010d20 @ 10010d20 ==== 
 * signature: undefined __fastcall FUN_10010d20(undefined4 * param_1)
 * body: 10010d20-10010dec
 */

void __fastcall FUN_10010d20(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  void *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10010e03;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  *param_1 = &PTR_FUN_10039624;
  local_14 = (void *)FUN_1002e070(0xc);
  local_8 = 0;
  if (local_14 == (void *)0x0) {
    local_18 = 0;
  }
  else {
    local_18 = FUN_1000d7e0(local_14,0x130,0);
  }
  local_8 = 0xffffffff;
  param_1[2] = local_18;
  if (param_1[2] == 0) {
    puVar1 = FUN_10002d20(local_20,0xffffe0be);
    local_8 = 1;
    local_1c = *puVar1;
    __CxxThrowException_8(&local_1c,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_10010ded();
  }
  param_1[1] = 0;
  FUN_10010e0d();
  return;
}


