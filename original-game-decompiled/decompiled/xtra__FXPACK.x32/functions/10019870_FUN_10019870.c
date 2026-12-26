
/* ==== FUN_10019870 @ 10019870 ==== 
 * signature: undefined4 __stdcall FUN_10019870(int param_1, int param_2, int param_3, int param_4, int param_5, undefined4 param_6)
 * body: 10019870-1001999a
 */

/* WARNING: Removing unreachable block (ram,0x100198fc) */

undefined4
FUN_10019870(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  longlong lVar4;
  undefined4 local_10;
  int local_c;
  int iStack_8;
  int iStack_4;
  
  piVar1 = *(int **)(param_5 + 4);
  local_c = 0;
  if (param_2 < param_4 + 1) {
LAB_10019985:
    local_10 = 0x800407e5;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1,param_3 + param_4 * 8,&local_c);
    if (iVar2 != 0) {
      return 0x800407d9;
    }
    if (param_2 < param_4 + 2) {
      iVar2 = *(int *)(param_1 + 4);
      lVar4 = FUN_1002f350();
      piVar3 = (int *)(*(int *)(iVar2 + 0x50) + (int)lVar4 & 0xff);
      if (*(int *)(*(int *)(param_1 + 4) + 0x868) != 0) {
        piVar3 = (int *)-(int)piVar3;
      }
    }
    else {
      if (param_4 + 2 < param_2) goto LAB_10019985;
      piVar3 = FUN_1002ea70(*(int *)(*(int *)(param_1 + 4) + 0x884),(int *)(param_4 + 1),param_3,
                            piVar1);
    }
    iVar2 = *(int *)(param_1 + 4) + ((uint)piVar3 & 0xff) * 4;
    iStack_4 = *(int *)(iVar2 + 0x54) * local_c >> 8;
    iStack_8 = *(int *)(iVar2 + 0x454) * local_c >> 8;
    local_10 = (**(code **)(*piVar1 + 0x6c))(piVar1,&iStack_8,param_6);
  }
  return local_10;
}


