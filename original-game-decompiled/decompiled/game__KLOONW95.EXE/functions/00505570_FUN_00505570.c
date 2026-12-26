
/* ==== FUN_00505570 @ 00505570 ==== 
 * signature: undefined4 __cdecl FUN_00505570(undefined4 param_1, int * param_2, int * param_3, int * param_4)
 * body: 00505570-005055c7
 */

undefined4 __cdecl FUN_00505570(undefined4 param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = param_4[2];
  iVar3 = FUN_00504780(param_2,(int *)&DAT_005236d8);
  if (iVar3 == 0) {
    return 0;
  }
  if (*(int *)(iVar1 + 0x30) != 0) {
    iVar3 = *param_4;
    *param_4 = iVar3 + 1;
    (**(code **)(**(int **)(iVar1 + 0x30) + 0x18))(*(int **)(iVar1 + 0x30),iVar3,param_4[1]);
  }
  piVar2 = *(int **)(iVar1 + 0x14);
  uVar4 = (**(code **)(*param_3 + 0x44))(param_3,param_1);
  uVar4 = (**(code **)(*piVar2 + 0x4c))(piVar2,uVar4);
  return uVar4;
}


