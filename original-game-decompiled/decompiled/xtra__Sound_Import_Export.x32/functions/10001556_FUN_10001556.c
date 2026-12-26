
/* ==== FUN_10001556 @ 10001556 ==== 
 * signature: int __stdcall FUN_10001556(int param_1)
 * body: 10001556-100015b2
 */

int FUN_10001556(int param_1)

{
  int iVar1;
  uint local_8;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x820) + 0x1c))
                    (*(int **)(param_1 + 0x820),(void *)(param_1 + 0x20),
                     *(int *)(param_1 + 0x1c) * 2,&local_8);
  if (iVar1 == 0) {
    local_8 = local_8 >> 1;
    iVar1 = *(int *)(param_1 + 0x1c) - local_8;
    *(int *)(param_1 + 0x1c) = iVar1;
    FID_conflict__memcpy((void *)(param_1 + 0x20),(void *)(param_1 + local_8 * 2 + 0x20),iVar1 * 2);
    iVar1 = 0;
  }
  return iVar1;
}


