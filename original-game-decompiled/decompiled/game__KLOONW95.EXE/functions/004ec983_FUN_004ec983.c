
/* ==== FUN_004ec983 @ 004ec983 ==== 
 * signature: undefined __stdcall FUN_004ec983(int param_1, uint * param_2)
 * body: 004ec983-004eca0c
 */

void FUN_004ec983(int param_1,uint *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  if (param_2 != (uint *)0x0) {
    piVar1 = (int *)FUN_004591b0(*(int **)(param_1 + 8),0);
    if (0xf8f < (uint)(*piVar1 - *(int *)(param_1 + 4))) {
      iVar2 = FUN_005038a0(param_2);
      FUN_0050386e(param_2,iVar2 + 0xbf2);
      uVar3 = FUN_004a82a0();
      if ((short)uVar3 == 0) {
        piVar1 = (int *)(*param_2 + iVar2);
        puVar4 = (undefined4 *)(param_1 + 0xfa8);
        puVar6 = (undefined4 *)((int)piVar1 + 0x22);
        for (iVar2 = 0x2f4; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar6 = puVar6 + 1;
        }
        *piVar1 = (int)*(short *)(param_1 + 0x5f1a);
        piVar1[1] = *(int *)(param_1 + 4);
        *(undefined2 *)(piVar1 + 8) = *(undefined2 *)(param_1 + 0x5f1e);
        piVar5 = (int *)(param_1 + 12000);
        piVar1 = piVar1 + 2;
        for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar1 = *piVar5;
          piVar5 = piVar5 + 1;
          piVar1 = piVar1 + 1;
        }
      }
    }
  }
  return;
}


