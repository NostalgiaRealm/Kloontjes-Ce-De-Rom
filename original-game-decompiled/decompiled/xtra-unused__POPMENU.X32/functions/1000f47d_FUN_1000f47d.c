
/* ==== FUN_1000f47d @ 1000f47d ==== 
 * signature: undefined __stdcall FUN_1000f47d(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 1000f47d-1000f527
 */

void FUN_1000f47d(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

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
  pcStack_c = FUN_1000f531;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  if (param_1 == (int *)0x0) {
    FUN_10006d90();
    puVar1 = FUN_10002d20(local_1c,0xffffe0ba);
    local_8 = 0;
    local_18 = *puVar1;
    __CxxThrowException_8(&local_18,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_1000f528();
  }
  iVar2 = (**(code **)(*param_1 + 0x18))(param_1,param_5,param_2,param_3,param_4);
  local_14 = (uint)(iVar2 == 0);
  FUN_1000f53b();
  return;
}


