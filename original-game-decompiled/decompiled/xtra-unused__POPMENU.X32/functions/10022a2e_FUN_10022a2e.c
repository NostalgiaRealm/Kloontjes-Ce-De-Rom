
/* ==== FUN_10022a2e @ 10022a2e ==== 
 * signature: int __stdcall FUN_10022a2e(int param_1, undefined4 * param_2)
 * body: 10022a2e-10022b10
 */

int FUN_10022a2e(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [4];
  undefined4 local_2c [6];
  undefined1 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_10022b71;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = &stack0xffffffb4;
  local_8 = 0;
  iVar1 = FUN_1000ce2f(*(int *)(param_1 + 4) + 0x30,*(int **)(*(int *)(param_1 + 4) + 8),local_30,
                       &local_34,&local_38,1);
  if (iVar1 != 0) {
    iVar1 = FUN_10022b2b();
    return iVar1;
  }
  FUN_1001abe1(local_2c,*(undefined4 *)(*(int *)(param_1 + 4) + 0x7c),
               *(undefined4 *)(*(int *)(param_1 + 4) + 0x2c),
               *(undefined4 *)(*(int *)(param_1 + 4) + 0x68),*(int *)(param_1 + 4) + 0x80,
               *(undefined4 *)(*(int *)(param_1 + 4) + 0x98),0,0);
  uVar2 = (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x28) + 8) + 8))(local_2c);
  *param_2 = uVar2;
  iVar1 = FUN_10022b2b();
  return iVar1;
}


