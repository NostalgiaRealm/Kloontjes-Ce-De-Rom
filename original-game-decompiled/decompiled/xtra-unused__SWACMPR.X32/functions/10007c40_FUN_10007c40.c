
/* ==== FUN_10007c40 @ 10007c40 ==== 
 * signature: uint __stdcall FUN_10007c40(int * param_1, int param_2)
 * body: 10007c40-10007fbe
 */

uint FUN_10007c40(int *param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  short *psVar6;
  undefined2 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  short *psVar11;
  char *pcVar12;
  short *psVar13;
  uint uVar14;
  short *psVar15;
  longlong lVar16;
  int *piVar17;
  double dVar18;
  int *piVar19;
  int iVar20;
  uint local_84;
  uint local_68;
  uint local_64;
  int iStack_60;
  int local_5c;
  int local_58;
  uint local_54;
  DWORD DStack_50;
  int local_4c;
  int local_48;
  int local_44 [17];
  
  uVar14 = 0;
  iVar2 = FUN_10008000(param_1);
  iVar3 = FUN_10008020(param_1);
  local_4c = 0;
  local_58 = 0;
  local_64 = iVar2 * iVar3;
  FUN_10008040(param_1);
  uVar4 = FUN_10008060(param_1);
  local_54 = uVar4;
  lVar16 = __ftol();
  iVar2 = (int)lVar16;
  piVar19 = &local_48;
  iVar20 = 1;
  piVar17 = &local_5c;
  dVar18 = (double)*(int *)(param_2 + 8);
  iVar3 = FUN_10008040(param_1);
  puVar5 = FUN_1000e980(local_44,SUB84((double)iVar3,0),(int)((ulonglong)(double)iVar3 >> 0x20),
                        piVar17,SUB84(dVar18,0),(int)((ulonglong)dVar18 >> 0x20),piVar19,iVar20);
  if (puVar5 == (undefined4 *)0x0) {
    uVar14 = 0x80040014;
  }
  else {
    psVar6 = (short *)FUN_10008090(local_5c << 2);
    if (local_48 <= local_5c) {
      local_48 = local_5c;
    }
    puVar7 = (undefined2 *)FUN_10008090(local_48 * 2 + 0x28);
    if (psVar6 != (short *)0x0) {
      if (puVar7 != (undefined2 *)0x0) {
        uVar14 = 0;
        while (0 < iVar2) {
          if (uVar14 != 0) goto LAB_10007f8b;
          uVar8 = (uint)(short)local_5c;
          local_84 = uVar8;
          if ((int)uVar4 < (int)uVar8) {
            local_84 = uVar4;
          }
          uVar14 = (**(code **)(*(int *)param_1[2] + 0x14))
                             ((int *)param_1[2],psVar6,local_84 * local_64,&local_68);
          if ((uVar14 != 0) && (uVar14 != 0x80040054)) break;
          uVar9 = local_68 / local_64;
          iVar3 = FUN_10008020(param_1);
          uVar14 = local_68;
          if (iVar3 == 1) {
            uVar10 = FUN_10008020(param_1);
            uVar14 = uVar14 / uVar10;
            psVar11 = psVar6 + (uVar14 - 1);
            pcVar12 = (char *)((uVar14 - 1) + (int)psVar6);
            if (0 < (int)uVar14) {
              do {
                uVar14 = uVar14 - 1;
                *psVar11 = (*pcVar12 + -0x80) * 0x100;
                psVar11 = psVar11 + -1;
                pcVar12 = pcVar12 + -1;
              } while (uVar14 != 0);
            }
          }
          else {
            iVar3 = (local_68 / local_64) * 2;
            psVar11 = psVar6;
            psVar15 = psVar6;
            if (0 < iVar3) {
              do {
                sVar1 = *psVar11;
                psVar11 = psVar11 + 1;
                sVar1 = FUN_100076d0(sVar1);
                *psVar15 = sVar1;
                iVar3 = iVar3 + -1;
                psVar15 = psVar15 + 1;
              } while (iVar3 != 0);
            }
          }
          iVar3 = FUN_10008000(param_1);
          if ((iVar3 == 2) &&
             (uVar14 = local_68 / local_64, psVar11 = psVar6, psVar15 = psVar6, 0 < (int)uVar14)) {
            do {
              psVar13 = psVar11 + 1;
              sVar1 = *psVar11;
              psVar11 = psVar11 + 2;
              uVar14 = uVar14 - 1;
              *psVar15 = (short)((int)sVar1 + (int)*psVar13 >> 1);
              psVar15 = psVar15 + 1;
            } while (uVar14 != 0);
          }
          if ((uVar9 != uVar8) && ((int)uVar9 < (int)uVar8)) {
            psVar11 = psVar6 + uVar9;
            for (uVar14 = uVar8 - uVar9 >> 1; uVar14 != 0; uVar14 = uVar14 - 1) {
              psVar11[0] = 0;
              psVar11[1] = 0;
              psVar11 = psVar11 + 2;
            }
            for (uVar14 = (uint)((uVar8 - uVar9 & 1) != 0); uVar14 != 0; uVar14 = uVar14 - 1) {
              *psVar11 = 0;
              psVar11 = psVar11 + 1;
            }
          }
          iVar3 = FUN_1000ebd0(local_44,psVar6,uVar8,puVar7,&iStack_60);
          if (iVar3 == 0) {
            uVar14 = 0x80040014;
            break;
          }
          if (iVar2 < iStack_60) {
            iStack_60 = iVar2;
          }
          DStack_50 = iStack_60 * 2;
          iVar2 = iVar2 - iStack_60;
          uVar14 = FUN_10007fc0((undefined4 *)(param_2 + 0x18),puVar7,&DStack_50);
          if (uVar14 != 0) goto LAB_10007f8b;
          local_4c = local_4c + DStack_50;
          uVar4 = uVar4 - local_84;
          local_58 = local_58 + local_84;
          if (*(int **)(param_1[1] + 0x18) != (int *)0x0) {
            (**(code **)(**(int **)(param_1[1] + 0x18) + 0x18))();
          }
        }
        if (uVar14 == 0) {
          *(int *)(param_2 + 0xc) = local_4c;
        }
LAB_10007f8b:
        FUN_1000eb90(local_44);
      }
      if (psVar6 != (short *)0x0) {
        FUN_100080a0(psVar6);
      }
    }
    if (puVar7 != (undefined2 *)0x0) {
      FUN_100080a0(puVar7);
    }
  }
  return uVar14;
}


