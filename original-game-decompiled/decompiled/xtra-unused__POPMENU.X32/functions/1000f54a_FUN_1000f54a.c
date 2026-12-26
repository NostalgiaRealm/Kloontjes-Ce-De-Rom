
/* ==== FUN_1000f54a @ 1000f54a ==== 
 * signature: undefined __stdcall FUN_1000f54a(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 1000f54a-1000f603
 */

void FUN_1000f54a(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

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
  pcStack_c = FUN_1000f60d;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  if (param_1 == (int *)0x0) {
    FUN_10006d90();
    puVar1 = FUN_10002d20(local_1c,0xffffe0ba);
    local_8 = 0;
    local_18 = *puVar1;
    __CxxThrowException_8(&local_18,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_1000f604();
  }
  local_14 = FUN_1000f626(param_1,param_4);
  if (local_14 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = FUN_1000f47d(param_1,param_2,param_3,param_4,param_5);
  }
  FUN_1000f617();
  return;
}


