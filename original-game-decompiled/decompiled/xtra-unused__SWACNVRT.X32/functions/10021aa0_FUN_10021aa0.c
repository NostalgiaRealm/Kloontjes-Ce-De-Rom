
/* ==== FUN_10021aa0 @ 10021aa0 ==== 
 * signature: int __stdcall FUN_10021aa0(int param_1, int param_2, int param_3)
 * body: 10021aa0-10021b1f
 */

int FUN_10021aa0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_8;
  int local_4;
  
  local_8 = 0;
  if (0 < *(int *)(param_1 + 0x98)) {
    local_4 = param_2;
    do {
      iVar4 = 0;
      iVar3 = local_4;
      if (0 < *(int *)(param_1 + 0x8c)) {
        do {
          iVar1 = *(int *)(iVar3 + 0x28);
          iVar4 = iVar4 + 1;
          uVar2 = thunk_FUN_10021a50((int)*(short *)(*(int *)(iVar3 + 0x24) + 0x7c) +
                                     *(int *)(iVar1 + 0x3c),&param_3,*(int *)(iVar1 + 4));
          *(undefined4 *)(iVar1 + 0x40) = uVar2;
          iVar3 = iVar3 + 0x38;
        } while (iVar4 < *(int *)(param_1 + 0x8c));
      }
      local_4 = local_4 + 0x70;
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(param_1 + 0x98));
  }
  return param_3;
}


