
/* ==== FUN_100084d0 @ 100084d0 ==== 
 * signature: int __stdcall FUN_100084d0(int param_1, undefined4 param_2)
 * body: 100084d0-10008549
 */

int FUN_100084d0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x28);
  iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,param_2);
  iVar3 = 1;
  if (0 < iVar2) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x28);
      iVar4 = (**(code **)(*piVar1 + 0x18))(piVar1,param_2,iVar3,&stack0xfffffff0);
      if (iVar4 == 0) {
        iVar4 = FUN_10008650(param_1,(int)&stack0xfffffff0);
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
        (**(code **)(*piVar1 + 0x30))(piVar1,&stack0xfffffff0);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= iVar2);
  }
  return iVar4;
}


