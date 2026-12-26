
/* ==== FUN_1000c090 @ 1000c090 ==== 
 * signature: void * __stdcall FUN_1000c090(undefined4 param_1, void * param_2, void * param_3)
 * body: 1000c090-1000c161
 */

void * FUN_1000c090(undefined4 param_1,void *param_2,void *param_3)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  int local_14;
  int local_10 [4];
  
  piVar1 = FUN_100209d0(param_3,param_1);
  if (piVar1 == (int *)0x1) {
    iVar2 = FUN_10020790(param_3,param_1,local_10);
    pvVar3 = param_2;
    if (iVar2 != 0) {
      return (void *)0x0;
    }
    while (local_10[0] = local_10[0] + -1, local_10[0] != 0) {
      piVar1 = (int *)((int)pvVar3 + 0x18);
      pvVar3 = (void *)*piVar1;
      if ((void *)*piVar1 == (void *)0x0) {
        return (void *)0x0;
      }
    }
  }
  else {
    if (piVar1 != (int *)0x2) {
      return (void *)0x0;
    }
    iVar2 = FUN_100208d0(param_3,param_1,&local_14);
    if (iVar2 != 0) {
      return (void *)0x0;
    }
    pvVar3 = (void *)FUN_10019450(param_2,local_14);
    if (pvVar3 == (void *)0x0) {
      iVar2 = FUN_10022160(param_3,local_10,&local_14);
      if (iVar2 != 0) {
        return (void *)0x0;
      }
      pvVar3 = (void *)FUN_10019470(param_2,local_10);
    }
  }
  return pvVar3;
}


