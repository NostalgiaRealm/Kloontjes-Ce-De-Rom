
/* ==== FUN_10018dc0 @ 10018dc0 ==== 
 * signature: int __stdcall FUN_10018dc0(int param_1, int param_2, int param_3, int param_4, int param_5, undefined4 * param_6, undefined4 * param_7)
 * body: 10018dc0-10018f63
 */

int FUN_10018dc0(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 *param_6,
                undefined4 *param_7)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_14;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_14 = 0;
  piVar1 = *(int **)(param_5 + 4);
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 0x1c);
  if ((iVar4 == 1) || (iVar4 == 2)) {
    *param_6 = 1;
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = 5;
  *param_7 = 1;
  if (param_4 + 2 <= param_2) {
    iVar4 = param_3 + param_4 * 8;
    iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1,iVar4,&local_c);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1,iVar4 + 8,&uStack_8);
      if (iVar2 == 0) {
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x87c) = local_c;
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x880) = uStack_8;
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = 1;
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x24) = 0;
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x4c) = 0;
        local_14 = 0;
        if (param_4 + 3 <= param_2) {
          piVar3 = FUN_1002ea70(*(int *)(*(int *)(param_1 + 4) + 0x884),(int *)(param_4 + 2),param_3
                                ,piVar1);
          *(int **)(*(int *)(param_1 + 4) + 0x878) = piVar3;
        }
        if ((param_2 < param_4 + 4) ||
           (local_14 = (**(code **)(*piVar1 + 0x34))
                                 (piVar1,iVar4 + 0x18,*(int *)(param_1 + 4) + 0x868), local_14 == 0)
           ) {
          if (param_4 - param_2 == -5) {
            iVar4 = (**(code **)(*piVar1 + 0x34))(piVar1,iVar4 + 0x20,&uStack_4);
            if (iVar4 != 0) {
              return -0x7ffbf827;
            }
            *(undefined4 *)(*(int *)(param_1 + 4) + 0x86c) = uStack_4;
            local_14 = 0;
          }
          if (param_4 + 5 < param_2) {
            local_14 = -0x7ffbf81b;
          }
        }
        else {
          local_14 = -0x7ffbf827;
        }
      }
      else {
        local_14 = -0x7ffbf827;
      }
    }
    else {
      local_14 = -0x7ffbf827;
    }
  }
  return local_14;
}


