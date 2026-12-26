
/* ==== FUN_1378_298c @ 1378:298c ==== 
 * signature: undefined __stdcall16far FUN_1378_298c(int param_1, int * param_2)
 * body: 1378:298c-1378:2a27
 */

void __stdcall16far FUN_1378_298c(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  
  uVar10 = (undefined2)((ulong)param_2 >> 0x10);
  piVar8 = (int *)param_2;
  piVar8[1] = piVar8[1] + -1;
  iVar3 = piVar8[1];
  piVar4 = *(int **)(piVar8 + 2);
  puVar5 = (undefined4 *)(iVar3 * 0x12 + *piVar4);
  iVar7 = ((int *)piVar4)[1];
  uVar11 = (undefined2)((ulong)*(undefined4 *)piVar4 >> 0x10);
  puVar9 = (undefined4 *)((int)*(undefined4 *)piVar4 + param_1 * 0x12);
  for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
    puVar2 = puVar9;
    puVar9 = puVar9 + 1;
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined2 *)puVar9 = *(undefined2 *)puVar5;
  FUN_10c0_00f4((ulong)(uint)(piVar8[1] * 0x12),(ulong *)*(ulong **)(piVar8 + 2),
                (int)((ulong)*(ulong **)(piVar8 + 2) >> 0x10));
  piVar8 = piVar8 + 10;
  if (*param_2 != -1 && -1 < *param_2 + 1) {
    iVar7 = 0;
    do {
      if (piVar8[1] == iVar3) {
        piVar8[1] = param_1;
      }
      piVar8 = piVar8 + 2;
      iVar7 = iVar7 + 1;
    } while (iVar7 < *param_2 + 1);
  }
  return;
}


