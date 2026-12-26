
/* ==== FUN_100166f6 @ 100166f6 ==== 
 * signature: undefined __stdcall FUN_100166f6(int param_1)
 * body: 100166f6-1001678d
 */

void FUN_100166f6(int param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_20 [4];
  undefined4 local_1c;
  uint local_18;
  int local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10016797;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_18 = FUN_10002ca0(param_1);
  local_14 = FUN_1002e070(local_18 + 1);
  if (local_14 == 0) {
    puVar1 = FUN_10002d20(local_20,0xffffe0be);
    local_8 = 0;
    local_1c = *puVar1;
    __CxxThrowException_8(&local_1c,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_1001678e();
  }
  FUN_10016527(local_14,param_1,local_18,1);
  FUN_100167a1();
  return;
}


