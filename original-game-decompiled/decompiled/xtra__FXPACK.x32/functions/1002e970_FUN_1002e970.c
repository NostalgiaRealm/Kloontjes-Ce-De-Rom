
/* ==== FUN_1002e970 @ 1002e970 ==== 
 * signature: undefined4 __stdcall FUN_1002e970(int param_1, int param_2, int param_3, int param_4, undefined4 param_5, undefined4 * param_6, undefined4 param_7)
 * body: 1002e970-1002e9b9
 */

undefined4
FUN_1002e970(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,undefined4 *param_6,
            undefined4 param_7)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = *(int **)(param_4 + 4);
  *param_6 = 1;
  if (param_3 - param_1 == -1) {
    iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1,param_2 + param_3 * 8,param_7);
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


