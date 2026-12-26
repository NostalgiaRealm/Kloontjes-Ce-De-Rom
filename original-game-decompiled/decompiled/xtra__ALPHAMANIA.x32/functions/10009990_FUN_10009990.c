
/* ==== FUN_10009990 @ 10009990 ==== 
 * signature: int __stdcall FUN_10009990(int param_1, int * param_2)
 * body: 10009990-10009a57
 */

int FUN_10009990(int param_1,int *param_2)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  
  pvVar3 = (void *)0x0;
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0x1c) != 0) {
    iVar1 = FUN_100215a0(*(void **)(iVar1 + 0x20),param_2);
    return iVar1;
  }
  pvVar2 = *(void **)(iVar1 + 0x20);
  if (pvVar2 == (void *)0x0) {
    if ((*(int *)(iVar1 + 8) != 0) && (*(int *)(iVar1 + 0x24) != 0)) {
      pvVar3 = (void *)0x0;
      pvVar2 = (void *)FUN_100253c0(0xb0);
      if (pvVar2 != (void *)0x0) {
        pvVar3 = FUN_1001f0a0(pvVar2,*(int **)(*(int *)(param_1 + 4) + 8),
                              *(int **)(*(int *)(param_1 + 4) + 0x24));
      }
    }
    if (pvVar3 == (void *)0x0) {
      return -0x7ffbfffe;
    }
    iVar1 = FUN_1000b0e0(param_1,pvVar3);
    pvVar2 = pvVar3;
    if (iVar1 != 0) {
      return 0;
    }
  }
  iVar1 = FUN_100215a0(pvVar2,param_2);
  return iVar1;
}


