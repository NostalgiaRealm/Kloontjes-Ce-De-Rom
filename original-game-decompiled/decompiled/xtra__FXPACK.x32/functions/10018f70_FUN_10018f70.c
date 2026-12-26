
/* ==== FUN_10018f70 @ 10018f70 ==== 
 * signature: undefined4 __stdcall FUN_10018f70(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 10018f70-10018fe8
 */

undefined4 FUN_10018f70(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_4 == param_2) {
    *(uint *)(*(int *)(param_1 + 4) + 0x868) = ~*(uint *)(*(int *)(param_1 + 4) + 0x868);
    piVar1 = (int *)(*(int *)(param_1 + 4) + 0x868);
    *piVar1 = *piVar1 + 2;
    return 0;
  }
  if (param_4 - param_2 == -1) {
    iVar2 = (**(code **)(**(int **)(param_5 + 4) + 0x34))
                      (*(int **)(param_5 + 4),param_3 + param_4 * 8,*(int *)(param_1 + 4) + 0x868);
    uVar3 = 0;
    if (iVar2 != 0) {
      return 0x800407d9;
    }
  }
  else {
    uVar3 = 0x800407e5;
  }
  return uVar3;
}


