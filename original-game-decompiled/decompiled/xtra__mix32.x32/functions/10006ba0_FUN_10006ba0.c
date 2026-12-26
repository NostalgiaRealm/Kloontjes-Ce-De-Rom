
/* ==== FUN_10006ba0 @ 10006ba0 ==== 
 * signature: undefined4 __stdcall FUN_10006ba0(int param_1, undefined4 * param_2, undefined4 * param_3, int param_4)
 * body: 10006ba0-10006c22
 */

undefined4 FUN_10006ba0(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  iVar1 = *(int *)(param_1 + 4);
  piVar2 = *(int **)(iVar1 + 0xc);
  if (param_4 == 0) {
    uVar5 = 0x80040001;
  }
  else {
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0xc))(piVar2,0x28);
    if (puVar3 != (undefined4 *)0x0) {
      puVar6 = puVar3;
      for (iVar4 = 5; puVar6 = puVar6 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *param_2;
        param_2 = param_2 + 1;
      }
      puVar3[6] = *param_3;
      puVar3[7] = param_3[1];
      puVar3[8] = param_3[2];
      puVar3[9] = puVar3[8];
      puVar3[8] = param_1;
      *puVar3 = *(undefined4 *)(iVar1 + 0x1c);
      *(undefined4 **)(iVar1 + 0x1c) = puVar3;
      return 0;
    }
    uVar5 = 0x80040002;
  }
  (**(code **)(*piVar2 + 0x10))(piVar2,0);
  return uVar5;
}


