
/* ==== FUN_1000b06c @ 1000b06c ==== 
 * signature: undefined __fastcall FUN_1000b06c(int * param_1)
 * body: 1000b06c-1000b11b
 */

void __fastcall FUN_1000b06c(int *param_1)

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
  pcStack_c = FUN_1000b125;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = 0;
  FUN_10006d90();
  if (param_1[4] == 0) {
    puVar1 = FUN_10002d20(local_1c,0xffffe0ba);
    local_8 = 0;
    local_18 = *puVar1;
    __CxxThrowException_8(&local_18,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_1000b11c();
  }
  else {
    if (param_1[3] == 0) {
      (**(code **)(*param_1 + 0x28))();
    }
    local_14 = param_1[5];
  }
  FUN_1000b12f();
  return;
}


