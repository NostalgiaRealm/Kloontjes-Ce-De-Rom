
/* ==== FUN_1000a750 @ 1000a750 ==== 
 * signature: int __stdcall FUN_1000a750(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 1000a750-1000a778
 */

int FUN_1000a750(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x14))
                    (*(int **)(param_1 + 0xc),param_2,param_3,param_4);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


