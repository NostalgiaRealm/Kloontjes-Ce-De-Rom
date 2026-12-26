
/* ==== FUN_10006f7b @ 10006f7b ==== 
 * signature: undefined __fastcall FUN_10006f7b(int param_1)
 * body: 10006f7b-1000700b
 */

void __fastcall FUN_10006f7b(int param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10007015;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  if (*(int *)(param_1 + 4) == 0) {
    FUN_10006d90();
    puVar1 = FUN_10002d20(local_18,0xffffe0ba);
    local_8 = 0;
    local_14 = *puVar1;
    __CxxThrowException_8(&local_14,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_1000700c();
  }
  (**(code **)(**(int **)(param_1 + 4) + 0x28))();
  FUN_1000701f();
  return;
}


