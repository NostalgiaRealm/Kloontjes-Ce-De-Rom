
/* ==== FUN_100231f5 @ 100231f5 ==== 
 * signature: int __stdcall FUN_100231f5(int param_1, int param_2, undefined4 * param_3)
 * body: 100231f5-1002338b
 */

int FUN_100231f5(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  int local_44 [2];
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [4];
  undefined4 local_2c [6];
  undefined1 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_100233f5;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = &stack0xffffffac;
  local_3c = 0;
  local_8 = 0;
  local_3c = FUN_1000ce2f(*(int *)(param_1 + 4) + 0x30,*(int **)(*(int *)(param_1 + 4) + 8),local_30
                          ,&local_34,&local_38,1);
  if (local_3c != 0) {
    iVar1 = FUN_1002339d();
    return iVar1;
  }
  iVar1 = 0;
  if ((param_2 != 0) && (*(char *)(*(int *)(param_1 + 4) + 0x94) != '\0')) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x54) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c);
    local_44[0] = 0;
    local_3c = FUN_1000d717(*(int *)(param_1 + 4) + 0x30,*(void **)(*(int *)(param_1 + 4) + 0x24),
                            local_44);
    if (local_3c != 0) {
      iVar1 = FUN_1002339d();
      return iVar1;
    }
    FUN_1001abe1(local_2c,*(undefined4 *)(*(int *)(param_1 + 4) + 0x7c),
                 *(undefined4 *)(*(int *)(param_1 + 4) + 0x2c),
                 *(undefined4 *)(*(int *)(param_1 + 4) + 0x68),*(int *)(param_1 + 4) + 0x80,
                 *(undefined4 *)(*(int *)(param_1 + 4) + 0x98),0,0);
    (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x28) + 8) + 0x2c))
              (*(int *)(param_1 + 4) + 0x30,local_2c);
    iVar1 = local_3c;
    if (local_3c == 0) {
      *param_3 = 2;
    }
  }
  local_3c = iVar1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x90) = 0;
  FUN_10011b27(*(int *)(*(int *)(param_1 + 4) + 0x28) + 8);
  iVar1 = FUN_1002339d();
  return iVar1;
}


