
/* ==== thunk_FUN_10004aa0 @ 10001154 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10004aa0(int param_1, int * param_2)
 * body: 10001154-10001158
 * thunk to: FUN_10004aa0
 */

undefined4 thunk_FUN_10004aa0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(iVar2 + 0x50);
  if (iVar3 < 0) {
    iVar2 = (**(code **)(**(int **)(iVar2 + 0x18) + 0x1c))
                      (*(int **)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x54),
                       (*(int *)(iVar2 + 0x4c) + 2) * 0x40);
    if (iVar2 == 0) {
      return 0x80040002;
    }
    iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x4c);
    *(int *)(*(int *)(param_1 + 4) + 0x4c) = iVar3 + 2;
    puVar1 = (undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x40 + iVar3 * 0x40);
    puVar1[2] = *(undefined4 *)(*(int *)(param_1 + 4) + 0x50);
    *(int *)(*(int *)(param_1 + 4) + 0x50) = iVar3 + 1;
    puVar1[1] = 3;
    *puVar1 = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[10] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[0xb] = 0;
    puVar1[3] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    puVar1[0xc] = 0;
  }
  else {
    *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(**(int **)(iVar2 + 0x54) + 8 + iVar3 * 0x40);
  }
  *param_2 = iVar3;
  return 0;
}


