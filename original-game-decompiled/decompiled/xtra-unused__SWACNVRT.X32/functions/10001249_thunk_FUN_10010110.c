
/* ==== thunk_FUN_10010110 @ 10001249 ==== 
 * signature: undefined __stdcall thunk_FUN_10010110(int * param_1, int param_2, float param_3)
 * body: 10001249-1000124d
 * thunk to: FUN_10010110
 */

void thunk_FUN_10010110(int *param_1,int param_2,float param_3)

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
  float *pfVar14;
  int iVar15;
  int iVar16;
  ushort *puVar17;
  short sVar18;
  float *pfVar19;
  short *psVar20;
  short sVar21;
  short *psVar22;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  pfVar9 = (float *)(param_2 + 0x1344);
  pfVar10 = (float *)(param_2 + 0x12a8);
  thunk_FUN_1000fea0(pfVar10,*(int *)(param_2 + 0x129c),
                     (float *)param_1[*(int *)(param_2 + 0x12a4) + 3],pfVar9,&iStack_4);
  if (iStack_4 != 0) {
    psVar4 = (short *)*param_1;
    psVar5 = (short *)param_1[9];
    iVar15 = (int)psVar4[4];
    if (*(int *)(param_2 + 0x129c) <= (int)psVar4[4]) {
      iVar15 = *(int *)(param_2 + 0x129c);
    }
    puVar11 = (ushort *)(psVar5 + 1);
    piVar1 = param_1 + *(int *)(param_2 + 0x12a4) + 3;
    pfVar14 = (float *)*piVar1;
    if (iVar15 != 0) {
      sVar21 = 0;
      pfVar19 = pfVar9;
      puVar17 = puVar11;
      if (0 < iVar15) {
        do {
          fVar2 = *pfVar19;
          fVar3 = *pfVar14;
          pfVar19 = pfVar19 + 1;
          pfVar14 = pfVar14 + 1;
          if (fVar3 < fVar2) {
            *puVar17 = 0x40;
            thunk_FUN_100100a0(param_1,param_2,sVar21);
          }
          sVar21 = sVar21 + 1;
          puVar17 = puVar17 + 1;
        } while (sVar21 < iVar15);
      }
      iStack_c = 1;
      do {
        sVar21 = 0;
        if (0 < iVar15) {
          puVar17 = puVar11;
          pfVar14 = pfVar10;
          do {
            sVar18 = (short)(0x40 >> ((byte)iStack_c & 0x1f));
            if ((param_3 * 0.5 <= *pfVar14) || ((short)*puVar17 < sVar18)) {
              if (param_3 < *pfVar14) {
                *puVar17 = *puVar17 + sVar18;
                goto LAB_10010284;
              }
            }
            else {
              *puVar17 = *puVar17 - sVar18;
LAB_10010284:
              thunk_FUN_100100a0(param_1,param_2,sVar21);
            }
            if (((short)*puVar17 < 0) || (0x80 < (short)*puVar17)) {
              thunk_FUN_1001e8c0(1,0);
            }
            sVar21 = sVar21 + 1;
            puVar17 = puVar17 + 1;
            pfVar14 = pfVar14 + 1;
          } while (sVar21 < iVar15);
        }
        iStack_c = iStack_c + 1;
      } while (iStack_c < 6);
      iVar16 = 0xff;
      pfVar14 = (float *)*piVar1;
      iVar12 = iVar15;
      iVar13 = iVar16;
      puVar17 = puVar11;
      pfVar19 = pfVar9;
      if (0 < iVar15) {
        do {
          fVar2 = *pfVar14;
          pfVar14 = pfVar14 + 1;
          iVar16 = iVar13;
          if ((fVar2 < *pfVar19) && (iVar16 = (int)(short)*puVar17, iVar13 <= (short)*puVar17)) {
            iVar16 = iVar13;
          }
          iVar12 = iVar12 + -1;
          iVar13 = iVar16;
          puVar17 = puVar17 + 1;
          pfVar19 = pfVar19 + 1;
        } while (iVar12 != 0);
      }
      if ((0 < iVar16) &&
         (*psVar5 = *psVar5 + (-1 - psVar5[0x28]) * (short)iVar16 * 2, iVar12 = iVar15,
         puVar17 = puVar11, 0 < iVar15)) {
        do {
          iVar13 = (short)*puVar17 - iVar16;
          if (iVar13 < 1) {
            iVar13 = 0;
          }
          *puVar17 = (ushort)iVar13;
          iVar12 = iVar12 + -1;
          puVar17 = puVar17 + 1;
        } while (iVar12 != 0);
      }
      if (*(short **)(psVar4 + 0x32) != (short *)0x0) {
        thunk_FUN_1000f250(*(short **)(psVar4 + 0x32),psVar5 + 0x2c,(short *)puVar11,iVar15);
      }
      sVar21 = 0;
      iVar12 = 4;
      psVar20 = psVar5 + 0x32;
      psVar22 = psVar20;
      puVar17 = puVar11;
      do {
        iVar16 = 0;
        if (0 < *psVar22) {
          do {
            if (iVar15 <= sVar21) break;
            if (psVar22[4] < (short)*puVar17) {
              psVar5[0x28] = 1;
            }
            sVar21 = sVar21 + 1;
            puVar17 = puVar17 + 1;
            iVar16 = iVar16 + 1;
          } while (iVar16 < *psVar22);
        }
        psVar22 = psVar22 + 1;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
      if ((psVar5[0x28] == 1) && (sVar21 = 0, pfVar14 = pfVar10, puVar17 = puVar11, 0 < iVar15)) {
        do {
          uVar8 = *puVar17;
          uVar7 = (short)uVar8 >> 1;
          *puVar17 = uVar7;
          uVar8 = (short)uVar8 >> 0xf;
          if ((((uVar7 ^ uVar8) - uVar8 & 1 ^ uVar8) != uVar8) ||
             ((psVar5[0x2c] != 0 && (10 < sVar21)))) {
            thunk_FUN_100100a0(param_1,param_2,sVar21);
            fVar2 = *pfVar14;
            while (param_3 < fVar2) {
              *puVar17 = *puVar17 + 1;
              thunk_FUN_100100a0(param_1,param_2,sVar21);
              fVar2 = *pfVar14;
            }
          }
          sVar21 = sVar21 + 1;
          puVar17 = puVar17 + 1;
          pfVar14 = pfVar14 + 1;
        } while (sVar21 < iVar15);
      }
      sVar21 = 0;
      if (0 < iVar15) {
        puVar17 = puVar11;
        pfVar14 = pfVar10;
        do {
          if (((param_3 * 0.5 <= *pfVar14) || ((short)*puVar17 < 1)) || (psVar5[0x28] == 1)) {
            if (param_3 < *pfVar14) {
              *puVar17 = *puVar17 + 1;
              goto LAB_100104c2;
            }
          }
          else {
            *puVar17 = *puVar17 - 1;
LAB_100104c2:
            thunk_FUN_100100a0(param_1,param_2,sVar21);
          }
          if (((short)*puVar17 < 0) || (0x80 < (short)*puVar17)) {
            thunk_FUN_1001e8c0(1,0);
          }
          sVar21 = sVar21 + 1;
          puVar17 = puVar17 + 1;
          pfVar14 = pfVar14 + 1;
        } while (sVar21 < iVar15);
      }
      if ((psVar5[0x28] != 1) && (sVar21 = 0, 0 < iVar15)) {
        pfVar14 = pfVar10;
        puVar17 = puVar11;
        do {
          if ((param_3 * 0.5 <= *pfVar14) && (param_3 < *pfVar14)) {
            *puVar17 = *puVar17 + 1;
            thunk_FUN_100100a0(param_1,param_2,sVar21);
          }
          if (((short)*puVar17 < 0) || (0x80 < (short)*puVar17)) {
            thunk_FUN_1001e8c0(1,0);
          }
          sVar21 = sVar21 + 1;
          puVar17 = puVar17 + 1;
          pfVar14 = pfVar14 + 1;
        } while (sVar21 < iVar15);
      }
      if (*psVar4 == 2) {
        thunk_FUN_1000ff00(param_1);
      }
      sVar21 = 0;
      iVar12 = 0;
      iStack_8 = 4;
      puVar17 = puVar11;
      do {
        iVar13 = 0;
        iVar16 = iVar12;
        if (0 < *psVar20) {
          do {
            iVar12 = iVar16;
            if (iVar15 <= sVar21) break;
            if ((psVar20[4] < (short)*puVar17) &&
               (iVar12 = (int)(short)*puVar17 - (int)psVar20[4], iVar12 <= iVar16)) {
              iVar12 = iVar16;
            }
            sVar21 = sVar21 + 1;
            puVar17 = puVar17 + 1;
            iVar13 = iVar13 + 1;
            iVar16 = iVar12;
          } while (iVar13 < *psVar20);
        }
        psVar20 = psVar20 + 1;
        iStack_8 = iStack_8 + -1;
      } while (iStack_8 != 0);
      if (0 < iVar12) {
        sVar21 = 0;
        *psVar5 = *psVar5 + (-1 - psVar5[0x28]) * (short)iVar12 * 2;
        puVar17 = puVar11;
        if (0 < iVar15) {
          do {
            uVar8 = *puVar17 - (short)iVar12;
            *puVar17 = uVar8;
            if ((short)uVar8 < 0) {
              *puVar17 = 0;
              thunk_FUN_100100a0(param_1,param_2,sVar21);
            }
            sVar21 = sVar21 + 1;
            puVar17 = puVar17 + 1;
          } while (sVar21 < iVar15);
        }
      }
      do {
        sVar21 = 0;
        bVar6 = false;
        pfVar14 = pfVar10;
        puVar17 = puVar11;
        if (0 < iVar15) {
          do {
            if ((param_3 < *pfVar14) && ((short)*puVar17 < 7)) {
              *puVar17 = *puVar17 + 1;
              thunk_FUN_100100a0(param_1,param_2,sVar21);
              bVar6 = true;
            }
            sVar21 = sVar21 + 1;
            puVar17 = puVar17 + 1;
            pfVar14 = pfVar14 + 1;
          } while (sVar21 < iVar15);
        }
        iVar12 = 0xff;
        pfVar14 = (float *)*piVar1;
        iVar16 = iVar12;
        iVar13 = iVar15;
        pfVar19 = pfVar9;
        puVar17 = puVar11;
        if (0 < iVar15) {
          do {
            fVar2 = *pfVar14;
            pfVar14 = pfVar14 + 1;
            iVar12 = iVar16;
            if ((fVar2 < *pfVar19) && (iVar12 = (int)(short)*puVar17, iVar16 <= (short)*puVar17)) {
              iVar12 = iVar16;
            }
            iVar13 = iVar13 + -1;
            iVar16 = iVar12;
            pfVar19 = pfVar19 + 1;
            puVar17 = puVar17 + 1;
          } while (iVar13 != 0);
        }
        if ((0 < iVar12) &&
           (*psVar5 = *psVar5 + (-1 - psVar5[0x28]) * (short)iVar12 * 2, iVar16 = iVar15,
           puVar17 = puVar11, 0 < iVar15)) {
          do {
            iVar13 = (short)*puVar17 - iVar12;
            if (iVar13 < 1) {
              iVar13 = 0;
            }
            *puVar17 = (ushort)iVar13;
            iVar16 = iVar16 + -1;
            puVar17 = puVar17 + 1;
          } while (iVar16 != 0);
        }
      } while (bVar6);
      sVar21 = 0;
      *(undefined4 *)(param_2 + 0x14a8) = 0;
      if (0 < iVar15) {
        do {
          iVar12 = *(int *)(param_2 + 0x140c + sVar21 * 4);
          if (iVar12 <= *(int *)(param_2 + 0x14a8)) {
            iVar12 = *(int *)(param_2 + 0x14a8);
          }
          sVar21 = sVar21 + 1;
          *(int *)(param_2 + 0x14a8) = iVar12;
        } while (sVar21 < iVar15);
      }
    }
  }
  return;
}


