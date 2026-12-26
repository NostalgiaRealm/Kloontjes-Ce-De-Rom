
/* ==== FUN_100255b0 @ 100255b0 ==== 
 * signature: undefined __fastcall FUN_100255b0(undefined4 * param_1)
 * body: 100255b0-10025672
 */

void __fastcall FUN_100255b0(undefined4 *param_1)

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
  pcStack_c = FUN_10025689;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  *param_1 = &PTR_FUN_10039c34;
  local_14 = (void *)FUN_1002e070(0xc);
  local_8 = 0;
  if (local_14 == (void *)0x0) {
    local_18 = 0;
  }
  else {
    local_18 = FUN_1000d7e0(local_14,0x11c,0);
  }
  local_8 = 0xffffffff;
  param_1[1] = local_18;
  if (param_1[1] == 0) {
    puVar1 = FUN_10002d20(local_20,0xffffe0be);
    local_8 = 1;
    local_1c = *puVar1;
    __CxxThrowException_8(&local_1c,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_10025673();
  }
  FUN_10025693();
  return;
}


