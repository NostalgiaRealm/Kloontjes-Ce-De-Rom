
/* ==== FUN_1001693a @ 1001693a ==== 
 * signature: undefined __stdcall FUN_1001693a(undefined4 param_1)
 * body: 1001693a-100169c0
 */

void FUN_1001693a(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1c [4];
  undefined4 local_18;
  char *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_100169ca;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = (char *)0x0;
  local_14 = (char *)FUN_1002e070(0x20);
  if (local_14 == (char *)0x0) {
    puVar1 = FUN_10002d20(local_1c,0xffffe0be);
    local_8 = 0;
    local_18 = *puVar1;
    __CxxThrowException_8(&local_18,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_100169c1();
  }
  FUN_10016915(param_1,local_14);
  FUN_100169d4();
  return;
}


