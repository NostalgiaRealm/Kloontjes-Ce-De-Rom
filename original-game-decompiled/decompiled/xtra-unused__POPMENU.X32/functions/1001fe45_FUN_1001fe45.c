
/* ==== FUN_1001fe45 @ 1001fe45 ==== 
 * signature: undefined __fastcall FUN_1001fe45(int * param_1)
 * body: 1001fe45-1001fede
 */

void __fastcall FUN_1001fe45(int *param_1)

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
  pcStack_c = FUN_1001fee8;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = 0;
  local_14 = (**(code **)(*param_1 + 0xc))();
  if (local_14 == 0) {
    FUN_10006d90();
    puVar1 = FUN_10002d20(local_1c,0xffffe0ba);
    local_8 = 0;
    local_18 = *puVar1;
    __CxxThrowException_8(&local_18,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_1001fedf();
  }
  else {
    FUN_1000c443(param_1,local_14);
  }
  FUN_1001fef2();
  return;
}


