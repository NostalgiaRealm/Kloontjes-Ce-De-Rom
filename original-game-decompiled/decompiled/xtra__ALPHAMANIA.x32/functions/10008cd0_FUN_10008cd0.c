
/* ==== FUN_10008cd0 @ 10008cd0 ==== 
 * signature: undefined4 __stdcall FUN_10008cd0(int param_1, int param_2, int * param_3)
 * body: 10008cd0-10008d04
 */

undefined4 FUN_10008cd0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_2 == 0x13) {
    iVar1 = FUN_100226f0(param_3,*(int **)(*(int *)(param_1 + 4) + 0x68),
                         *(int *)(*(int *)(param_1 + 4) + 100));
    if (iVar1 == 0) {
      uVar2 = 0x14;
    }
  }
  return uVar2;
}


