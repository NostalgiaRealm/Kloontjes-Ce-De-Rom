
/* ==== FUN_004b7e3d @ 004b7e3d ==== 
 * signature: undefined __stdcall FUN_004b7e3d(int * param_1)
 * body: 004b7e3d-004b8047
 */

void FUN_004b7e3d(int *param_1)

{
  short *psVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  short local_28;
  int local_20;
  int *local_18;
  uint local_14;
  
  iVar2 = *(int *)param_1[1];
  uVar5 = *(ushort *)(iVar2 + 4) & 0x7fff;
  piVar12 = *(int **)*param_1;
  uVar6 = FUN_00503542((int)*param_1);
  uVar8 = uVar6 >> 2;
  for (piVar10 = piVar12; (uVar8 != 0 && (*piVar10 == 0xffffff)); piVar10 = piVar10 + 1) {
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
    uVar8 = (uint)((int)piVar10 - (int)piVar12) / uVar13;
    piVar10 = (int *)((int)piVar12 + (uVar6 - 4));
    iVar9 = *piVar10;
    while (iVar9 == 0xffffff) {
      piVar10 = piVar10 + -1;
      iVar9 = *piVar10;
    }
    uVar14 = (int)piVar10 + (4 - (int)piVar12);
    uVar7 = uVar14 / uVar13;
    if (uVar13 * uVar7 - uVar14 != 0) {
      uVar7 = uVar7 + 1;
    }
    local_20 = 0;
    iVar9 = uVar7 - uVar8;
    piVar10 = (int *)(uVar13 * uVar8 + (int)piVar12);
    iVar4 = iVar9;
    piVar11 = piVar10;
    while( true ) {
      for (; (iVar4 != 0 && (*piVar10 == 0xffffff)); piVar10 = (int *)((int)piVar10 + uVar13)) {
        iVar4 = iVar4 + -1;
      }
      if (iVar4 != 0) break;
      piVar10 = piVar11 + 1;
      local_20 = local_20 + 1;
      iVar4 = iVar9;
      piVar11 = piVar10;
    }
    piVar10 = (int *)(uVar13 * uVar7 + -4 + (int)piVar12);
    local_14 = (uint)(uVar5 >> 2);
    iVar4 = iVar9;
    local_18 = piVar10;
    while( true ) {
      for (; (iVar4 != 0 && (*piVar10 == 0xffffff)); piVar10 = (int *)((int)piVar10 - uVar13)) {
        iVar4 = iVar4 + -1;
      }
      if (iVar4 != 0) break;
      piVar10 = local_18 + -1;
      local_14 = local_14 - 1;
      iVar4 = iVar9;
      local_18 = piVar10;
    }
    uVar5 = (short)(local_14 - local_20) << 2;
    uVar14 = (uint)uVar5 * iVar9;
    if (uVar14 - uVar6 == 0) {
      return;
    }
    piVar10 = (int *)(uVar13 * uVar8 + local_20 * 4 + (int)piVar12);
    for (; iVar4 = local_14 - local_20, piVar11 = piVar10, iVar9 != 0; iVar9 = iVar9 + -1) {
      for (; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar12 = *piVar11;
        piVar12 = piVar12 + 1;
        piVar11 = piVar11 + 1;
      }
      piVar10 = (int *)((int)piVar10 + uVar13);
    }
    psVar1 = (short *)(iVar2 + 6);
    local_28 = (short)uVar8;
    FUN_004dece3(psVar1,*(short *)(iVar2 + 8) + (short)local_20,*psVar1 + local_28,
                 (short)local_14 + *(short *)(iVar2 + 8),*psVar1 + (short)uVar7);
    *(ushort *)(iVar2 + 4) = uVar5 | 0x8000;
    uVar3 = *(undefined4 *)(iVar2 + 10);
    *(undefined4 *)((int)param_1 + 10) = *(undefined4 *)psVar1;
    *(undefined4 *)((int)param_1 + 0xe) = uVar3;
    *(undefined2 *)(param_1 + 2) = *(undefined2 *)(iVar2 + 4);
  }
  FUN_0050354e(param_1,uVar14);
  return;
}


