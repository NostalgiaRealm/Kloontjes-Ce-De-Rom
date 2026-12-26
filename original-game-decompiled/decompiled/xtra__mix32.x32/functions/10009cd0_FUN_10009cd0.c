
/* ==== FUN_10009cd0 @ 10009cd0 ==== 
 * signature: int __stdcall FUN_10009cd0(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10009cd0-10009d27
 */

int FUN_10009cd0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = (int *)param_1[0x48];
  if (piVar1 == (int *)0x0) {
    iVar2 = param_1[6];
    iVar3 = (**(code **)(*param_1 + 0x14))(param_1,param_2,param_3,param_4);
    param_1[6] = iVar2;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,param_2,param_3,param_4);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return iVar3;
}


