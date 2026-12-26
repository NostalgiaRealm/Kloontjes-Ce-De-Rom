
/* ==== FUN_1002f030 @ 1002f030 ==== 
 * signature: int __stdcall FUN_1002f030(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 1002f030-1002f085
 */

int FUN_1002f030(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 local_8 [8];
  
  piVar1 = *(int **)(param_4 + 4);
  iVar2 = FUN_1002ede0(param_1,param_2,local_8,param_4);
  if (iVar2 != 0) {
    iVar3 = (**(code **)(*piVar1 + 0x50))(piVar1,local_8,param_3);
    (**(code **)(*piVar1 + 0x30))(piVar1,&stack0xffffffec);
    if (iVar3 != 0) {
      iVar2 = 0;
    }
  }
  return iVar2;
}


