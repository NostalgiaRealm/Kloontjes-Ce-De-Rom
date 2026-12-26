
/* ==== FUN_1000b410 @ 1000b410 ==== 
 * signature: bool __stdcall FUN_1000b410(int param_1, undefined4 * param_2, int param_3, int param_4, undefined4 param_5, void * param_6)
 * body: 1000b410-1000b4e3
 */

bool FUN_1000b410(int param_1,undefined4 *param_2,int param_3,int param_4,undefined4 param_5,
                 void *param_6)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *local_4;
  
  iVar3 = param_3 + -1;
  piVar4 = (int *)0x0;
  local_4 = param_2;
  if (3 < param_3) {
    return false;
  }
  if (param_3 == 3) {
    iVar3 = 2;
    iVar2 = FUN_100208d0(param_6,param_4 + 8,&local_4);
    if (iVar2 != 0) {
      return false;
    }
    pvVar1 = *(void **)(*(int *)(param_1 + 4) + 0x2c);
    if (pvVar1 != (void *)0x0) {
      piVar4 = (int *)FUN_10006d00(pvVar1,(int)local_4);
    }
  }
  else {
    pvVar1 = *(void **)(*(int *)(param_1 + 4) + 0x2c);
    if ((pvVar1 != (void *)0x0) &&
       (piVar4 = (int *)FUN_10006d00(pvVar1,(int)param_2), piVar4 == (int *)0x0)) {
      local_4 = (undefined4 *)0x0;
      piVar4 = (int *)FUN_10006cc0(*(void **)(*(int *)(param_1 + 4) + 0x2c),(int)param_2);
    }
  }
  iVar3 = FUN_1000b4f0(param_1,piVar4,param_2,local_4,param_4 + iVar3 * 8,param_5,param_6);
  return iVar3 == 0;
}


