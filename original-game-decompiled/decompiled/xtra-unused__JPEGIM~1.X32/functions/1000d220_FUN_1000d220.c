
/* ==== FUN_1000d220 @ 1000d220 ==== 
 * signature: undefined __cdecl FUN_1000d220(int param_1, undefined4 * param_2, int * param_3, int param_4)
 * body: 1000d220-1000d341
 */

void __cdecl FUN_1000d220(int param_1,undefined4 *param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  byte *pbVar13;
  char *pcVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int *local_28;
  undefined4 *local_24;
  int local_4;
  
  iVar3 = *(int *)(param_1 + 0x1ac);
  piVar4 = *(int **)(iVar3 + 0x18);
  iVar5 = *piVar4;
  iVar6 = piVar4[1];
  iVar7 = *(int *)(param_1 + 0x5c);
  iVar8 = piVar4[2];
  if (0 < param_4) {
    local_28 = param_3;
    local_24 = param_2;
    local_4 = param_4;
    do {
      iVar9 = *(int *)(iVar3 + 0x30);
      iVar10 = *(int *)(iVar3 + 0x38);
      iVar17 = iVar9 * 0x40;
      iVar11 = *(int *)(iVar3 + 0x34);
      iVar12 = *(int *)(iVar3 + 0x3c);
      uVar15 = 0;
      pbVar13 = (byte *)*local_24;
      pcVar14 = (char *)*local_28;
      for (iVar2 = iVar7; iVar2 != 0; iVar2 = iVar2 + -1) {
        iVar1 = uVar15 * 4;
        uVar16 = uVar15 + 1;
        uVar15 = uVar16 & 0xf;
        *pcVar14 = *(char *)(*(int *)(iVar12 + iVar17 + -4 + uVar16 * 4) + (uint)pbVar13[2] + iVar8)
                   + *(char *)(*(int *)(iVar10 + iVar17 + -4 + uVar16 * 4) + (uint)pbVar13[1] +
                              iVar6) +
                     *(char *)(*(int *)(iVar11 + iVar17 + iVar1) + (uint)*pbVar13 + iVar5);
        pbVar13 = pbVar13 + 3;
        pcVar14 = pcVar14 + 1;
      }
      local_28 = local_28 + 1;
      local_24 = local_24 + 1;
      local_4 = local_4 + -1;
      *(uint *)(iVar3 + 0x30) = iVar9 + 1U & 0xf;
    } while (local_4 != 0);
  }
  return;
}


