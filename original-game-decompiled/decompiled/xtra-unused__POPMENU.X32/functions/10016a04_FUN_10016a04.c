
/* ==== FUN_10016a04 @ 10016a04 ==== 
 * signature: undefined __stdcall FUN_10016a04(char * param_1)
 * body: 10016a04-10016a8a
 */

void FUN_10016a04(char *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1c [4];
  undefined4 local_18;
  long *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10016a94;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = (long *)0x0;
  local_14 = (long *)FUN_1002e070(4);
  if (local_14 == (long *)0x0) {
    puVar1 = FUN_10002d20(local_1c,0xffffe0be);
    local_8 = 0;
    local_18 = *puVar1;
    __CxxThrowException_8(&local_18,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_10016a8b();
  }
  FUN_100169e3(param_1,local_14);
  FUN_10016a9e();
  return;
}


