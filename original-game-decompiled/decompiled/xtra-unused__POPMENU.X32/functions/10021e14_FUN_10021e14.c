
/* ==== FUN_10021e14 @ 10021e14 ==== 
 * signature: int __stdcall FUN_10021e14(int param_1, undefined4 param_2, short param_3, int param_4, undefined4 param_5)
 * body: 10021e14-10021f5c
 */

int FUN_10021e14(int param_1,undefined4 param_2,short param_3,int param_4,undefined4 param_5)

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
  
  pcStack_c = FUN_10021fc6;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = &stack0xffffffac;
  local_3c = 0;
  local_8 = 0;
  local_3c = FUN_1000ce2f(*(int *)(param_1 + 4) + 0x30,*(int **)(*(int *)(param_1 + 4) + 8),local_30
                          ,&local_34,&local_38,1);
  if (local_3c != 0) {
    iVar1 = FUN_10021f6e();
    return iVar1;
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x54) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c);
  local_44[0] = 0;
  local_3c = FUN_1000d717(*(int *)(param_1 + 4) + 0x30,*(void **)(*(int *)(param_1 + 4) + 0x24),
                          local_44);
  if (local_3c != 0) {
    iVar1 = FUN_10021f6e();
    return iVar1;
  }
  FUN_1001abe1(local_2c,*(undefined4 *)(*(int *)(param_1 + 4) + 0x7c),
               *(undefined4 *)(*(int *)(param_1 + 4) + 0x2c),
               *(undefined4 *)(*(int *)(param_1 + 4) + 0x68),*(int *)(param_1 + 4) + 0x80,
               *(undefined4 *)(*(int *)(param_1 + 4) + 0x98),0,0);
  local_3c = FUN_10025710(*(void **)(*(int *)(param_1 + 4) + 0x28),
                          (undefined4 *)(*(int *)(param_1 + 4) + 0x30),param_2,param_3,param_4,
                          param_5,(int *)&DAT_10039c24,local_2c);
  iVar1 = FUN_10021f6e();
  return iVar1;
}


