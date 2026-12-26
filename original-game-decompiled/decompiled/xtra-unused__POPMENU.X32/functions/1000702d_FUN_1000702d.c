
/* ==== FUN_1000702d @ 1000702d ==== 
 * signature: undefined __fastcall FUN_1000702d(int param_1)
 * body: 1000702d-100070bd
 */

void __fastcall FUN_1000702d(int param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_100070c7;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  if (*(int *)(param_1 + 4) == 0) {
    FUN_10006d90();
    puVar1 = FUN_10002d20(local_18,0xffffe0ba);
    local_8 = 0;
    local_14 = *puVar1;
    __CxxThrowException_8(&local_14,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_100070be();
  }
  (**(code **)(**(int **)(param_1 + 4) + 0x2c))();
  FUN_100070d1();
  return;
}


