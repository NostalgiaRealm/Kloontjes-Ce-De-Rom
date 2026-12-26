
/* ==== FUN_1000f626 @ 1000f626 ==== 
 * signature: undefined __stdcall FUN_1000f626(int * param_1, undefined4 param_2)
 * body: 1000f626-1000f6c4
 */

void FUN_1000f626(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1c [4];
  undefined4 local_18;
  uint local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000f6ce;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  if (param_1 == (int *)0x0) {
    FUN_10006d90();
    puVar1 = FUN_10002d20(local_1c,0xffffe0ba);
    local_8 = 0;
    local_18 = *puVar1;
    __CxxThrowException_8(&local_18,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_1000f6c5();
  }
  iVar2 = (**(code **)(*param_1 + 0x1c))(param_1,param_2);
  local_14 = (uint)(iVar2 == 0);
  FUN_1000f6d8();
  return;
}


