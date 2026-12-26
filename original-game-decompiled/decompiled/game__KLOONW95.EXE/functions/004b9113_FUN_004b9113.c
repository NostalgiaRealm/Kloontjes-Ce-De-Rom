
/* ==== FUN_004b9113 @ 004b9113 ==== 
 * signature: undefined __stdcall FUN_004b9113(int * param_1, short param_2)
 * body: 004b9113-004b918a
 */

void FUN_004b9113(int *param_1,short param_2)

{
  uint *puVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  puVar1 = *(uint **)(*(short *)(param_2 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + -0x1e +
                     *DAT_0052a134);
  if (puVar1 == (uint *)0x0) {
    piVar4 = &DAT_00531922;
    piVar5 = param_1;
    for (iVar3 = 0x46; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    }
    FUN_004b9f92(param_1);
  }
  else {
    pbVar2 = (byte *)FUN_005038de(puVar1);
    FUN_004badce(param_1,pbVar2,2,0x104);
    FUN_00503904(puVar1);
  }
  return;
}


