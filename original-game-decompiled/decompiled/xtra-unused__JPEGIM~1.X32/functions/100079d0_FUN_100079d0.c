
/* ==== FUN_100079d0 @ 100079d0 ==== 
 * signature: int __cdecl FUN_100079d0(int param_1, int * param_2)
 * body: 100079d0-1000804f
 */

int __cdecl FUN_100079d0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  code *pcVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  short *psVar20;
  int iStack_100;
  uint uStack_fc;
  int iStack_f8;
  int iStack_f0;
  int iStack_ec;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  short *psStack_c8;
  short *psStack_c4;
  undefined4 *puStack_c0;
  int iStack_bc;
  int iStack_b8;
  uint uStack_b4;
  int iStack_b0;
  undefined4 *puStack_ac;
  int iStack_a4;
  int iStack_a0;
  int *piStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  undefined4 uStack_80;
  short sStack_7c;
  short sStack_70;
  short sStack_6e;
  short sStack_60;
  
  iVar1 = *(int *)(param_1 + 0x18c);
  iVar2 = *(int *)(param_1 + 0x120);
  while( true ) {
    if (((*(int *)(param_1 + 0x8c) < *(int *)(param_1 + 0x84)) ||
        (*(char *)((int)*(undefined4 **)(param_1 + 0x194) + 0x11) != '\0')) ||
       ((*(int *)(param_1 + 0x8c) == *(int *)(param_1 + 0x84) &&
        ((uint)(*(int *)(param_1 + 0x170) == 0) + *(int *)(param_1 + 0x90) <
         *(uint *)(param_1 + 0x88))))) break;
    iVar7 = (*(code *)**(undefined4 **)(param_1 + 0x194))(param_1);
    if (iVar7 == 0) {
      return 0;
    }
  }
  iStack_8c = 0;
  iStack_100 = *(int *)(param_1 + 0xcc);
  if (0 < *(int *)(param_1 + 0x24)) {
    puStack_ac = (undefined4 *)(iVar1 + 0x48);
    piStack_98 = param_2;
    iStack_94 = 0;
    iStack_90 = 0;
    do {
      if (*(char *)(iStack_100 + 0x30) != '\0') {
        uVar13 = *(uint *)(param_1 + 0x90);
        if (uVar13 < iVar2 - 1U) {
          uStack_fc = *(uint *)(iStack_100 + 0xc);
          bVar5 = false;
          uVar8 = uStack_fc * 2;
        }
        else {
          uStack_fc = *(uint *)(iStack_100 + 0x20) % *(uint *)(iStack_100 + 0xc);
          if (uStack_fc == 0) {
            uStack_fc = *(uint *)(iStack_100 + 0xc);
          }
          bVar5 = true;
          uVar8 = uStack_fc;
        }
        if (uVar13 == 0) {
          puStack_c0 = (undefined4 *)
                       (**(code **)(*(int *)(param_1 + 4) + 0x20))(param_1,*puStack_ac,0,uVar8,0);
        }
        else {
          iVar7 = *(int *)(iStack_100 + 0xc);
          iVar7 = (**(code **)(*(int *)(param_1 + 4) + 0x20))
                            (param_1,*puStack_ac,(uVar13 - 1) * iVar7,uVar8 + iVar7,0);
          puStack_c0 = (undefined4 *)(iVar7 + *(int *)(iStack_100 + 0xc) * 4);
        }
        iVar7 = *(int *)(iVar1 + 0x70) + iStack_90;
        puVar3 = *(ushort **)(iStack_100 + 0x4c);
        uVar8 = (uint)*puVar3;
        uVar14 = (uint)puVar3[1];
        uVar15 = (uint)puVar3[2];
        uVar16 = (uint)puVar3[3];
        uVar17 = (uint)puVar3[4];
        uVar18 = (uint)puVar3[5];
        iStack_bc = 0;
        pcVar4 = *(code **)(*(int *)(param_1 + 0x1a0) + 4 + iStack_94);
        iStack_b0 = *piStack_98;
        if (0 < (int)uStack_fc) {
          do {
            psVar20 = (short *)*puStack_c0;
            if ((uVar13 != 0) || (psStack_c8 = psVar20, iStack_bc != 0)) {
              psStack_c8 = (short *)puStack_c0[-1];
            }
            if ((!bVar5) || (psStack_c4 = psVar20, uStack_fc - iStack_bc != 1)) {
              psStack_c4 = (short *)puStack_c0[1];
            }
            iStack_d4 = (int)*psStack_c8;
            iStack_d0 = (int)*psVar20;
            iStack_a0 = 0;
            iStack_cc = (int)*psStack_c4;
            uStack_b4 = 0;
            uVar9 = *(int *)(iStack_100 + 0x1c) - 1;
            iVar12 = iStack_d4;
            iStack_b8 = iStack_d0;
            iStack_a4 = iStack_cc;
            do {
              iVar6 = iStack_d4;
              FUN_100067a0((undefined4 *)psVar20,&uStack_80,1);
              iStack_f8 = iStack_d0;
              iStack_f0 = iStack_d4;
              iStack_ec = iStack_cc;
              if (uStack_b4 < uVar9) {
                iStack_f8 = (int)psVar20[0x40];
                iStack_f0 = (int)psStack_c8[0x40];
                iStack_ec = (int)psStack_c4[0x40];
              }
              iVar19 = *(int *)(iVar7 + 4);
              if ((iVar19 != 0) && (uStack_80._2_2_ == 0)) {
                iVar10 = (iStack_b8 - iStack_f8) * uVar8;
                iVar11 = iVar10 * 0x24;
                if (iVar11 < 0) {
                  iVar11 = (int)(uVar14 * 0x80 + iVar10 * -0x24) / (int)(uVar14 << 8);
                  if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar11)) {
                    iVar11 = iVar19 + -1;
                  }
                  iVar11 = -iVar11;
                }
                else {
                  iVar11 = (int)(uVar14 * 0x80 + iVar11) / (int)(uVar14 << 8);
                  if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar11)) {
                    iVar11 = iVar19 + -1;
                  }
                }
                uStack_80._2_2_ = (short)iVar11;
              }
              iVar19 = *(int *)(iVar7 + 8);
              if ((iVar19 != 0) && (sStack_70 == 0)) {
                iVar10 = (iStack_d4 - iStack_cc) * uVar8;
                iVar11 = iVar10 * 0x24;
                if (iVar11 < 0) {
                  iVar11 = (int)(uVar15 * 0x80 + iVar10 * -0x24) / (int)(uVar15 << 8);
                  if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar11)) {
                    iVar11 = iVar19 + -1;
                  }
                  iVar11 = -iVar11;
                }
                else {
                  iVar11 = (int)(uVar15 * 0x80 + iVar11) / (int)(uVar15 << 8);
                  if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar11)) {
                    iVar11 = iVar19 + -1;
                  }
                }
                sStack_70 = (short)iVar11;
              }
              iVar19 = *(int *)(iVar7 + 0xc);
              if ((iVar19 != 0) && (sStack_60 == 0)) {
                iVar10 = (iStack_d4 + iStack_d0 * -2 + iStack_cc) * uVar8;
                iVar11 = iVar10 * 9;
                if (iVar11 < 0) {
                  iVar11 = (int)(uVar16 * 0x80 + iVar10 * -9) / (int)(uVar16 << 8);
                  if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar11)) {
                    iVar11 = iVar19 + -1;
                  }
                  iVar11 = -iVar11;
                }
                else {
                  iVar11 = (int)(uVar16 * 0x80 + iVar11) / (int)(uVar16 << 8);
                  if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar11)) {
                    iVar11 = iVar19 + -1;
                  }
                }
                sStack_60 = (short)iVar11;
              }
              iVar19 = *(int *)(iVar7 + 0x10);
              if ((iVar19 != 0) && (sStack_6e == 0)) {
                iVar11 = (((iVar12 - iStack_a4) - iStack_f0) + iStack_ec) * uVar8;
                iVar12 = iVar11 * 5;
                if (iVar12 < 0) {
                  iVar12 = (int)(uVar17 * 0x80 + iVar11 * -5) / (int)(uVar17 << 8);
                  if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar12)) {
                    iVar12 = iVar19 + -1;
                  }
                  iVar12 = -iVar12;
                }
                else {
                  iVar12 = (int)(uVar17 * 0x80 + iVar12) / (int)(uVar17 << 8);
                  if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar12)) {
                    iVar12 = iVar19 + -1;
                  }
                }
                sStack_6e = (short)iVar12;
              }
              iVar12 = *(int *)(iVar7 + 0x14);
              if ((iVar12 != 0) && (sStack_7c == 0)) {
                iVar11 = (iStack_f8 + iStack_d0 * -2 + iStack_b8) * uVar8;
                iVar19 = iVar11 * 9;
                if (iVar19 < 0) {
                  iVar19 = (int)(uVar18 * 0x80 + iVar11 * -9) / (int)(uVar18 << 8);
                  if ((0 < iVar12) && (iVar12 = 1 << ((byte)iVar12 & 0x1f), iVar12 <= iVar19)) {
                    iVar19 = iVar12 + -1;
                  }
                  iVar19 = -iVar19;
                }
                else {
                  iVar19 = (int)(uVar18 * 0x80 + iVar19) / (int)(uVar18 << 8);
                  if ((0 < iVar12) && (iVar12 = 1 << ((byte)iVar12 & 0x1f), iVar12 <= iVar19)) {
                    iVar19 = iVar12 + -1;
                  }
                }
                sStack_7c = (short)iVar19;
              }
              (*pcVar4)(param_1,iStack_100,&uStack_80,iStack_b0,iStack_a0);
              iStack_d4 = iStack_f0;
              iStack_b8 = iStack_d0;
              iStack_d0 = iStack_f8;
              iStack_a4 = iStack_cc;
              iStack_cc = iStack_ec;
              uStack_b4 = uStack_b4 + 1;
              psVar20 = psVar20 + 0x40;
              psStack_c8 = psStack_c8 + 0x40;
              psStack_c4 = psStack_c4 + 0x40;
              iStack_a0 = iStack_a0 + *(int *)(iStack_100 + 0x24);
              iVar12 = iVar6;
            } while (uStack_b4 <= uVar9);
            iStack_bc = iStack_bc + 1;
            puStack_c0 = puStack_c0 + 1;
            iStack_b0 = iStack_b0 + *(int *)(iStack_100 + 0x24) * 4;
          } while (iStack_bc < (int)uStack_fc);
        }
      }
      piStack_98 = piStack_98 + 1;
      iStack_94 = iStack_94 + 4;
      iStack_8c = iStack_8c + 1;
      iStack_90 = iStack_90 + 0x18;
      puStack_ac = puStack_ac + 1;
      iStack_100 = iStack_100 + 0x54;
    } while (iStack_8c < *(int *)(param_1 + 0x24));
  }
  uVar13 = *(int *)(param_1 + 0x90) + 1;
  *(uint *)(param_1 + 0x90) = uVar13;
  return 4 - (uint)(uVar13 < *(uint *)(param_1 + 0x120));
}


