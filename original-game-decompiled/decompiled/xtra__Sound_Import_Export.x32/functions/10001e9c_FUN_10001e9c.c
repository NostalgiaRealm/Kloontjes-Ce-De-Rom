
/* ==== FUN_10001e9c @ 10001e9c ==== 
 * signature: int __stdcall FUN_10001e9c(int param_1)
 * body: 10001e9c-10001ef8
 */

int FUN_10001e9c(int param_1)

{
  int iVar1;
  uint local_8;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x2024) + 0x1c))
                    (*(int **)(param_1 + 0x2024),(void *)(param_1 + 0x24),
                     *(int *)(param_1 + 0x20) * 2,&local_8);
  if (iVar1 == 0) {
    local_8 = local_8 >> 1;
    iVar1 = *(int *)(param_1 + 0x20) - local_8;
    *(int *)(param_1 + 0x20) = iVar1;
    FID_conflict__memcpy((void *)(param_1 + 0x24),(void *)(param_1 + local_8 * 2 + 0x24),iVar1 * 2);
    iVar1 = 0;
  }
  return iVar1;
}


