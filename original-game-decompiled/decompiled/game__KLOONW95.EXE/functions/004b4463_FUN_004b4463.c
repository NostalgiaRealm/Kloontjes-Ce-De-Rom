
/* ==== FUN_004b4463 @ 004b4463 ==== 
 * signature: undefined __stdcall FUN_004b4463(int param_1, int * param_2)
 * body: 004b4463-004b44a8
 */

void FUN_004b4463(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  iVar1 = *(int *)(param_1 + 4);
  piVar2 = *(int **)(iVar1 + 8);
  iVar3 = (**(code **)(*piVar2 + 0xc))(piVar2,&DAT_00524208,&DAT_005241f8,param_2);
  if (iVar3 == 0) {
    puVar5 = (undefined4 *)(iVar1 + 0x18);
    puVar6 = (undefined4 *)(*(int *)(*param_2 + 4) + 0x18);
    for (iVar4 = 0x405; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
  }
  if (iVar3 != 0) {
    *param_2 = 0;
  }
  return;
}


