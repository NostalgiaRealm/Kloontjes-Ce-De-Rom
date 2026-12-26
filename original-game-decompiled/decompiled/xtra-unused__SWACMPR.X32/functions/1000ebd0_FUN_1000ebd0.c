
/* ==== FUN_1000ebd0 @ 1000ebd0 ==== 
 * signature: undefined4 __stdcall FUN_1000ebd0(int * param_1, undefined2 * param_2, int param_3, undefined2 * param_4, int * param_5)
 * body: 1000ebd0-1000effd
 */

undefined4
FUN_1000ebd0(int *param_1,undefined2 *param_2,int param_3,undefined2 *param_4,int *param_5)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  undefined2 *puVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  short *psVar14;
  int *piVar15;
  uint uVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  int local_38;
  int local_34;
  int local_8;
  
  iVar9 = FUN_1000f000(param_1,param_2,param_3);
  if (iVar9 == 0) {
    return 0;
  }
  local_8 = 0;
  piVar10 = (int *)(*(int *)((int)param_1 + 6) * 4 + *(int *)((int)param_1 + 0x3e));
  lVar17 = __ftol();
  uVar11 = *(uint *)((int)param_1 + 0x22) >> 0x14;
  *(uint *)((int)param_1 + 0x2e) = uVar11;
  if ((int)(*(int *)((int)param_1 + 0x36) + uVar11) < *(int *)((int)param_1 + 0x32)) {
    do {
      if (1.0 <= *(double *)((int)param_1 + 0x1a)) {
        uVar11 = *(uint *)((int)param_1 + 0x22);
        sVar1 = (short)param_1[1];
        uVar16 = (uVar11 & 0xff800) >> 0xb;
        local_38 = 0;
        local_34 = 0;
        piVar12 = (int *)(*(int *)((int)param_1 + 0x3a) + uVar16 * 4);
        psVar7 = (short *)(*param_1 + (int)sVar1 * *(int *)((int)param_1 + 0x2e) * 2);
        for (piVar15 = (int *)(*(int *)((int)param_1 + 0x3e) + uVar16 * 4); piVar15 < piVar10;
            piVar15 = piVar15 + 0x200) {
          psVar14 = psVar7 + -1;
          iVar9 = ((int)(*piVar12 * (uVar11 & 0x7ff) * 0x20) >> 0x10) + *piVar15;
          local_38 = local_38 + (*psVar7 * iVar9 >> 1);
          if (sVar1 == 2) {
            sVar2 = *psVar14;
            psVar14 = psVar7 + -2;
            local_34 = local_34 + (sVar2 * iVar9 >> 1);
          }
          piVar12 = piVar12 + 0x200;
          psVar7 = psVar14;
        }
        uVar11 = 0x100000 - (uVar11 & 0xfffff);
        iVar9 = ((uVar11 & 0xff800) >> 0xb) + ((int)uVar11 >> 0x14) * 0x200;
        piVar12 = (int *)(*(int *)((int)param_1 + 0x3a) + iVar9 * 4);
        psVar7 = (short *)(*param_1 + (*(int *)((int)param_1 + 0x2e) + 1) * (int)sVar1 * 2);
        for (piVar15 = (int *)(*(int *)((int)param_1 + 0x3e) + iVar9 * 4); piVar15 < piVar10;
            piVar15 = piVar15 + 0x200) {
          psVar14 = psVar7 + 1;
          iVar9 = ((int)(*piVar12 * (uVar11 & 0x7ff) * 0x20) >> 0x10) + *piVar15;
          local_38 = local_38 + (*psVar7 * iVar9 >> 1);
          if (sVar1 == 2) {
            sVar2 = *psVar14;
            psVar14 = psVar7 + 2;
            local_34 = local_34 + (sVar2 * iVar9 >> 1);
          }
          piVar12 = piVar12 + 0x200;
          psVar7 = psVar14;
        }
        local_38 = local_38 >> 0xe;
        local_34 = local_34 >> 0xe;
      }
      else {
        lVar18 = __ftol();
        uVar11 = (uint)lVar18;
        sVar1 = (short)param_1[1];
        local_38 = 0;
        iVar9 = *param_1;
        local_34 = 0;
        iVar3 = *(int *)((int)param_1 + 0x2e);
        iVar4 = *(int *)((int)param_1 + 0x3e);
        iVar5 = *(int *)((int)param_1 + 0x3a);
        lVar18 = __ftol();
        iVar6 = *(int *)((int)param_1 + 6);
        uVar16 = (uVar11 & 0xff800) >> 0xb;
        psVar7 = (short *)(iVar9 + sVar1 * iVar3 * 2);
        while ((int)uVar16 < iVar6) {
          psVar14 = psVar7 + -1;
          iVar13 = ((int)(*(int *)(iVar5 + uVar16 * 4) * (uVar11 & 0x7ff) * 0x20) >> 0x10) +
                   *(int *)(iVar4 + uVar16 * 4);
          local_38 = local_38 + (*psVar7 * iVar13 >> 1);
          if (sVar1 == 2) {
            sVar2 = *psVar14;
            psVar14 = psVar7 + -2;
            local_34 = local_34 + (sVar2 * iVar13 >> 1);
          }
          uVar11 = uVar11 + (int)lVar18;
          psVar7 = psVar14;
          uVar16 = (int)uVar11 >> 0xb;
        }
        lVar19 = __ftol();
        uVar16 = (uint)lVar19;
        uVar11 = (uVar16 & 0xff800) >> 0xb;
        psVar7 = (short *)(iVar9 + (iVar3 + 1) * (int)sVar1 * 2);
        while ((int)uVar11 < iVar6) {
          psVar14 = psVar7 + 1;
          iVar9 = ((int)(*(int *)(iVar5 + uVar11 * 4) * (uVar16 & 0x7ff) * 0x20) >> 0x10) +
                  *(int *)(iVar4 + uVar11 * 4);
          local_38 = local_38 + (*psVar7 * iVar9 >> 1);
          if (sVar1 == 2) {
            sVar2 = *psVar14;
            psVar14 = psVar7 + 2;
            local_34 = local_34 + (sVar2 * iVar9 >> 1);
          }
          uVar16 = uVar16 + (int)lVar18;
          psVar7 = psVar14;
          uVar11 = (int)uVar16 >> 0xb;
        }
        local_38 = local_38 >> 0xf;
        local_34 = local_34 >> 0xf;
      }
      iVar9 = 0x7fff;
      if ((0x7fff < local_38) || (iVar9 = -0x8000, local_38 < -0x8000)) {
        local_38 = iVar9;
      }
      *param_4 = (undefined2)local_38;
      puVar8 = param_4 + 1;
      if ((short)param_1[1] == 2) {
        iVar9 = 0x7fff;
        if ((0x7fff < local_34) || (iVar9 = -0x8000, local_34 < -0x8000)) {
          local_34 = iVar9;
        }
        param_4[1] = (undefined2)local_34;
        puVar8 = param_4 + 2;
      }
      param_4 = puVar8;
      local_8 = local_8 + 1;
      if (*(int *)((int)param_1 + 0x2a) <= local_8) break;
      uVar11 = (int)lVar17 + *(int *)((int)param_1 + 0x22);
      *(uint *)((int)param_1 + 0x22) = uVar11;
      uVar11 = uVar11 >> 0x14;
      *(uint *)((int)param_1 + 0x2e) = uVar11;
    } while ((int)(*(int *)((int)param_1 + 0x36) + uVar11) < *(int *)((int)param_1 + 0x32));
  }
  FUN_1000f050(param_1);
  *(uint *)((int)param_1 + 0x22) =
       *(int *)((int)param_1 + 0x2e) * 0x100000 + (*(uint *)((int)param_1 + 0x22) & 0xfffff);
  *param_5 = local_8;
  return 1;
}


