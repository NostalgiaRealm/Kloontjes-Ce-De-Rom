
/* ==== FUN_10017560 @ 10017560 ==== 
 * signature: undefined __stdcall FUN_10017560(int * param_1, int param_2, float param_3)
 * body: 10017560-10017bc6
 */

void FUN_10017560(int *param_1,int param_2,float param_3)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  short *psVar4;
  short *psVar5;
  bool bVar6;
  ushort uVar7;
  ushort uVar8;
  float *pfVar9;
  float *pfVar10;
  ushort *puVar11;
  int iVar12;
  int iVar13;
  ushort *puVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  short *psVar18;
  short sVar19;
  float *pfVar20;
  short *psVar21;
  short sVar22;
  int local_1c;
  int local_10;
  int local_4;
  
  pfVar9 = (float *)(param_2 + 0x1344);
  pfVar10 = (float *)(param_2 + 0x12a8);
  FUN_10017360(pfVar10,*(int *)(param_2 + 0x129c),(float *)param_1[*(int *)(param_2 + 0x12a4) + 3],
               pfVar9,&local_4);
  if (local_4 != 0) {
    psVar4 = (short *)*param_1;
    psVar5 = (short *)param_1[9];
    iVar16 = (int)psVar4[4];
    if (*(int *)(param_2 + 0x129c) <= (int)psVar4[4]) {
      iVar16 = *(int *)(param_2 + 0x129c);
    }
    puVar11 = (ushort *)(psVar5 + 1);
    piVar1 = param_1 + *(int *)(param_2 + 0x12a4) + 3;
    pfVar15 = (float *)*piVar1;
    if (iVar16 != 0) {
      sVar22 = 0;
      pfVar20 = pfVar9;
      puVar14 = puVar11;
      if (0 < iVar16) {
        do {
          fVar2 = *pfVar20;
          fVar3 = *pfVar15;
          pfVar20 = pfVar20 + 1;
          pfVar15 = pfVar15 + 1;
          if (fVar3 < fVar2) {
            *puVar14 = 0x40;
            FUN_10017500(param_1,param_2,sVar22);
          }
          sVar22 = sVar22 + 1;
          puVar14 = puVar14 + 1;
        } while (sVar22 < iVar16);
      }
      local_10 = 1;
      do {
        sVar22 = 0;
        if (0 < iVar16) {
          puVar14 = puVar11;
          pfVar15 = pfVar10;
          do {
            sVar19 = (short)(0x40 >> ((byte)local_10 & 0x1f));
            if ((param_3 * 0.5 <= *pfVar15) || ((short)*puVar14 < sVar19)) {
              if (param_3 < *pfVar15) {
                *puVar14 = *puVar14 + sVar19;
                goto LAB_100176d4;
              }
            }
            else {
              *puVar14 = *puVar14 - sVar19;
LAB_100176d4:
              FUN_10017500(param_1,param_2,sVar22);
            }
            if (((short)*puVar14 < 0) || (0x80 < (short)*puVar14)) {
              FUN_10004db0(1,0);
            }
            sVar22 = sVar22 + 1;
            puVar14 = puVar14 + 1;
            pfVar15 = pfVar15 + 1;
          } while (sVar22 < iVar16);
        }
        local_10 = local_10 + 1;
      } while (local_10 < 6);
      sVar22 = 0;
      iVar17 = 0xff;
      pfVar15 = (float *)*piVar1;
      iVar12 = iVar17;
      puVar14 = puVar11;
      pfVar20 = pfVar9;
      if (0 < iVar16) {
        do {
          fVar2 = *pfVar20;
          fVar3 = *pfVar15;
          pfVar20 = pfVar20 + 1;
          pfVar15 = pfVar15 + 1;
          iVar17 = iVar12;
          if ((fVar3 < fVar2) && (iVar17 = (int)(short)*puVar14, iVar12 <= (short)*puVar14)) {
            iVar17 = iVar12;
          }
          sVar22 = sVar22 + 1;
          puVar14 = puVar14 + 1;
          iVar12 = iVar17;
        } while (sVar22 < iVar16);
      }
      if ((0 < iVar17) &&
         (*psVar5 = *psVar5 + (-1 - psVar5[0x28]) * (short)iVar17 * 2, iVar12 = iVar16,
         puVar14 = puVar11, 0 < iVar16)) {
        do {
          iVar13 = (short)*puVar14 - iVar17;
          if (iVar13 < 1) {
            iVar13 = 0;
          }
          *puVar14 = (ushort)iVar13;
          iVar12 = iVar12 + -1;
          puVar14 = puVar14 + 1;
        } while (iVar12 != 0);
      }
      if (*(short **)(psVar4 + 0x31) != (short *)0x0) {
        FUN_10016960(*(short **)(psVar4 + 0x31),psVar5 + 0x2c,(short *)puVar11,iVar16);
      }
      sVar22 = 0;
      iVar17 = 4;
      psVar21 = psVar5 + 0x32;
      puVar14 = puVar11;
      psVar18 = psVar21;
      do {
        iVar12 = 0;
        if (0 < *psVar18) {
          do {
            if (iVar16 <= sVar22) break;
            if (psVar18[4] < (short)*puVar14) {
              psVar5[0x28] = 1;
            }
            sVar22 = sVar22 + 1;
            puVar14 = puVar14 + 1;
            iVar12 = iVar12 + 1;
          } while (iVar12 < *psVar18);
        }
        psVar18 = psVar18 + 1;
        iVar17 = iVar17 + -1;
      } while (iVar17 != 0);
      if ((psVar5[0x28] == 1) && (sVar22 = 0, pfVar15 = pfVar10, puVar14 = puVar11, 0 < iVar16)) {
        do {
          uVar8 = *puVar14;
          uVar7 = (short)uVar8 >> 1;
          *puVar14 = uVar7;
          uVar8 = (short)uVar8 >> 0xf;
          if ((((uVar7 ^ uVar8) - uVar8 & 1 ^ uVar8) != uVar8) ||
             ((psVar5[0x2c] != 0 && (10 < sVar22)))) {
            FUN_10017500(param_1,param_2,sVar22);
            fVar2 = *pfVar15;
            while (param_3 < fVar2) {
              *puVar14 = *puVar14 + 1;
              FUN_10017500(param_1,param_2,sVar22);
              fVar2 = *pfVar15;
            }
          }
          sVar22 = sVar22 + 1;
          puVar14 = puVar14 + 1;
          pfVar15 = pfVar15 + 1;
        } while (sVar22 < iVar16);
      }
      sVar22 = 0;
      if (0 < iVar16) {
        puVar14 = puVar11;
        pfVar15 = pfVar10;
        do {
          if (((param_3 * 0.5 <= *pfVar15) || ((short)*puVar14 < 1)) || (psVar5[0x28] == 1)) {
            if (param_3 < *pfVar15) {
              *puVar14 = *puVar14 + 1;
              goto LAB_10017919;
            }
          }
          else {
            *puVar14 = *puVar14 - 1;
LAB_10017919:
            FUN_10017500(param_1,param_2,sVar22);
          }
          if (((short)*puVar14 < 0) || (0x80 < (short)*puVar14)) {
            FUN_10004db0(1,0);
          }
          sVar22 = sVar22 + 1;
          puVar14 = puVar14 + 1;
          pfVar15 = pfVar15 + 1;
        } while (sVar22 < iVar16);
      }
      if ((psVar5[0x28] != 1) && (sVar22 = 0, 0 < iVar16)) {
        pfVar15 = pfVar10;
        puVar14 = puVar11;
        do {
          if ((param_3 * 0.5 <= *pfVar15) && (param_3 < *pfVar15)) {
            *puVar14 = *puVar14 + 1;
            FUN_10017500(param_1,param_2,sVar22);
          }
          if (((short)*puVar14 < 0) || (0x80 < (short)*puVar14)) {
            FUN_10004db0(1,0);
          }
          sVar22 = sVar22 + 1;
          puVar14 = puVar14 + 1;
          pfVar15 = pfVar15 + 1;
        } while (sVar22 < iVar16);
      }
      if (*psVar4 == 2) {
        FUN_100173b0(param_1);
      }
      sVar22 = 0;
      iVar17 = 0;
      local_1c = 4;
      puVar14 = puVar11;
      do {
        iVar13 = 0;
        iVar12 = iVar17;
        if (0 < *psVar21) {
          do {
            iVar17 = iVar12;
            if (iVar16 <= sVar22) break;
            if ((psVar21[4] < (short)*puVar14) &&
               (iVar17 = (int)(short)*puVar14 - (int)psVar21[4], iVar17 <= iVar12)) {
              iVar17 = iVar12;
            }
            sVar22 = sVar22 + 1;
            puVar14 = puVar14 + 1;
            iVar13 = iVar13 + 1;
            iVar12 = iVar17;
          } while (iVar13 < *psVar21);
        }
        psVar21 = psVar21 + 1;
        local_1c = local_1c + -1;
      } while (local_1c != 0);
      if (0 < iVar17) {
        sVar22 = 0;
        *psVar5 = *psVar5 + (-1 - psVar5[0x28]) * (short)iVar17 * 2;
        puVar14 = puVar11;
        if (0 < iVar16) {
          do {
            uVar8 = *puVar14 - (short)iVar17;
            *puVar14 = uVar8;
            if ((short)uVar8 < 0) {
              *puVar14 = 0;
              FUN_10017500(param_1,param_2,sVar22);
            }
            sVar22 = sVar22 + 1;
            puVar14 = puVar14 + 1;
          } while (sVar22 < iVar16);
        }
      }
      do {
        sVar22 = 0;
        bVar6 = false;
        pfVar15 = pfVar10;
        puVar14 = puVar11;
        if (0 < iVar16) {
          do {
            if ((param_3 < *pfVar15) && ((short)*puVar14 < 7)) {
              *puVar14 = *puVar14 + 1;
              FUN_10017500(param_1,param_2,sVar22);
              bVar6 = true;
            }
            sVar22 = sVar22 + 1;
            puVar14 = puVar14 + 1;
            pfVar15 = pfVar15 + 1;
          } while (sVar22 < iVar16);
        }
        sVar22 = 0;
        iVar17 = 0xff;
        pfVar15 = (float *)*piVar1;
        iVar12 = iVar17;
        puVar14 = puVar11;
        pfVar20 = pfVar9;
        if (0 < iVar16) {
          do {
            fVar2 = *pfVar20;
            fVar3 = *pfVar15;
            pfVar20 = pfVar20 + 1;
            pfVar15 = pfVar15 + 1;
            iVar17 = iVar12;
            if ((fVar3 < fVar2) && (iVar17 = (int)(short)*puVar14, iVar12 <= (short)*puVar14)) {
              iVar17 = iVar12;
            }
            sVar22 = sVar22 + 1;
            puVar14 = puVar14 + 1;
            iVar12 = iVar17;
          } while (sVar22 < iVar16);
        }
        if ((0 < iVar17) &&
           (*psVar5 = *psVar5 + (-1 - psVar5[0x28]) * (short)iVar17 * 2, iVar12 = iVar16,
           puVar14 = puVar11, 0 < iVar16)) {
          do {
            iVar13 = (short)*puVar14 - iVar17;
            if (iVar13 < 1) {
              iVar13 = 0;
            }
            *puVar14 = (ushort)iVar13;
            iVar12 = iVar12 + -1;
            puVar14 = puVar14 + 1;
          } while (iVar12 != 0);
        }
      } while (bVar6);
      sVar22 = 0;
      *(undefined4 *)(param_2 + 0x14a8) = 0;
      if (0 < iVar16) {
        do {
          iVar17 = *(int *)(param_2 + 0x140c + sVar22 * 4);
          if (iVar17 <= *(int *)(param_2 + 0x14a8)) {
            iVar17 = *(int *)(param_2 + 0x14a8);
          }
          sVar22 = sVar22 + 1;
          *(int *)(param_2 + 0x14a8) = iVar17;
        } while (sVar22 < iVar16);
      }
    }
  }
  return;
}


