
/* ==== FUN_004b7c3a @ 004b7c3a ==== 
 * signature: undefined __stdcall FUN_004b7c3a(int * param_1)
 * body: 004b7c3a-004b7e3c
 */

void FUN_004b7c3a(int *param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  short *psVar10;
  short *psVar11;
  short *psVar12;
  uint uVar13;
  uint uVar14;
  short local_28;
  int local_20;
  short *local_18;
  uint local_14;
  
  iVar2 = *(int *)param_1[1];
  uVar5 = *(ushort *)(iVar2 + 4) & 0x7fff;
  psVar12 = *(short **)*param_1;
  uVar6 = FUN_00503542((int)*param_1);
  uVar8 = uVar6 >> 1;
  for (psVar11 = psVar12; (uVar8 != 0 && (*psVar11 == 0x7fff)); psVar11 = psVar11 + 1) {
    uVar8 = uVar8 - 1;
  }
  if (uVar8 == 0) {
    FUN_004dece3((undefined2 *)(iVar2 + 6),0,0,0,0);
    *(undefined2 *)(iVar2 + 4) = 0x8000;
    uVar14 = 0;
    uVar3 = *(undefined4 *)(iVar2 + 10);
    *(undefined4 *)((int)param_1 + 10) = *(undefined4 *)(iVar2 + 6);
    *(undefined4 *)((int)param_1 + 0xe) = uVar3;
    *(undefined2 *)(param_1 + 2) = *(undefined2 *)(iVar2 + 4);
  }
  else {
    uVar13 = (uint)uVar5;
    uVar8 = (uint)((int)psVar11 - (int)psVar12) / uVar13;
    psVar11 = (short *)((int)psVar12 + (uVar6 - 2));
    sVar1 = *psVar11;
    while (sVar1 == 0x7fff) {
      psVar11 = psVar11 + -1;
      sVar1 = *psVar11;
    }
    uVar14 = (int)psVar11 + (2 - (int)psVar12);
    uVar7 = uVar14 / uVar13;
    if (uVar7 * uVar13 - uVar14 != 0) {
      uVar7 = uVar7 + 1;
    }
    local_20 = 0;
    iVar9 = uVar7 - uVar8;
    psVar11 = (short *)((int)psVar12 + uVar8 * uVar13);
    iVar4 = iVar9;
    psVar10 = psVar11;
    while( true ) {
      for (; (iVar4 != 0 && (*psVar11 == 0x7fff)); psVar11 = (short *)((int)psVar11 + uVar13)) {
        iVar4 = iVar4 + -1;
      }
      if (iVar4 != 0) break;
      psVar11 = psVar10 + 1;
      local_20 = local_20 + 1;
      iVar4 = iVar9;
      psVar10 = psVar11;
    }
    psVar11 = (short *)(uVar7 * uVar13 + -2 + (int)psVar12);
    local_14 = (uint)(uVar5 >> 1);
    iVar4 = iVar9;
    local_18 = psVar11;
    while( true ) {
      for (; (iVar4 != 0 && (*psVar11 == 0x7fff)); psVar11 = (short *)((int)psVar11 - uVar13)) {
        iVar4 = iVar4 + -1;
      }
      if (iVar4 != 0) break;
      psVar11 = local_18 + -1;
      local_14 = local_14 - 1;
      iVar4 = iVar9;
      local_18 = psVar11;
    }
    uVar5 = (short)(local_14 - local_20) * 2;
    uVar14 = (uint)uVar5 * iVar9;
    if (uVar14 - uVar6 == 0) {
      return;
    }
    psVar11 = (short *)(uVar8 * uVar13 + local_20 * 2 + (int)psVar12);
    for (; iVar4 = local_14 - local_20, psVar10 = psVar11, iVar9 != 0; iVar9 = iVar9 + -1) {
      for (; iVar4 != 0; iVar4 = iVar4 + -1) {
        *psVar12 = *psVar10;
        psVar12 = psVar12 + 1;
        psVar10 = psVar10 + 1;
      }
      psVar11 = (short *)((int)psVar11 + uVar13);
    }
    psVar12 = (short *)(iVar2 + 6);
    local_28 = (short)uVar8;
    FUN_004dece3(psVar12,*(short *)(iVar2 + 8) + (short)local_20,*psVar12 + local_28,
                 (short)local_14 + *(short *)(iVar2 + 8),(short)uVar7 + *psVar12);
    *(ushort *)(iVar2 + 4) = uVar5 | 0x8000;
    uVar3 = *(undefined4 *)(iVar2 + 10);
    *(undefined4 *)((int)param_1 + 10) = *(undefined4 *)psVar12;
    *(undefined4 *)((int)param_1 + 0xe) = uVar3;
    *(undefined2 *)(param_1 + 2) = *(undefined2 *)(iVar2 + 4);
  }
  FUN_0050354e(param_1,uVar14);
  return;
}


