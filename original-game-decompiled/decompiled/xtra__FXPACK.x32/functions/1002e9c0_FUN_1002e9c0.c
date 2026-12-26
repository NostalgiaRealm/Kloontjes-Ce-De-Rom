
/* ==== FUN_1002e9c0 @ 1002e9c0 ==== 
 * signature: undefined4 __stdcall FUN_1002e9c0(int param_1, int param_2, int param_3, int param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * body: 1002e9c0-1002e9ff
 */

undefined4
FUN_1002e9c0(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,undefined4 param_6,
            undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_3 - param_1 == -1) {
    iVar1 = (**(code **)(**(int **)(param_4 + 4) + 0x34))
                      (*(int **)(param_4 + 4),param_2 + param_3 * 8,param_7);
    uVar2 = 0;
    if (iVar1 != 0) {
      return 0x800407d9;
    }
  }
  else {
    uVar2 = 0x800407e5;
  }
  return uVar2;
}


