
/* ==== FUN_15f0_7522 @ 15f0:7522 ==== 
 * signature: undefined __stdcall16far FUN_15f0_7522(int param_1)
 * body: 15f0:7522-15f0:7596;15f0:7598-15f0:75d0;15f0:75d2-15f0:75ec;15f0:75ee-15f0:75f2;15f0:75f4-15f0:75f8;15f0:75fa-15f0:75fe;15f0:7600-15f0:7604;15f0:7606-15f0:7612;15f0:7614-15f0:76aa;15f0:76ac-15f0:774a;15f0:774c-15f0:7792;15f0:7794-15f0:779a;15f0:779c-15f0:77e4
 */

void __stdcall16far FUN_15f0_7522(int param_1)

{
  undefined4 *puVar1;
  code **ppcVar2;
  byte bVar3;
  code *pcVar4;
  int *piVar5;
  double dVar6;
  ulong uVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  uint uVar10;
  long *plVar11;
  undefined2 uVar12;
  int iVar13;
  int iVar14;
  code **ppcVar15;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  undefined2 uVar19;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined2 local_38 [8];
  code *local_28;
  code *pcStack_26;
  undefined2 local_24;
  char local_22;
  byte local_21;
  byte abStack_20 [6];
  long local_1a;
  long lStack_16;
  byte *local_12;
  undefined2 *local_c;
  int iStack_6;
  int iStack_4;
  
  uVar12 = DAT_1628_1da0;
  piVar5 = (int *)*(undefined4 *)0xbcde;
  iVar14 = ((int *)piVar5)[1];
  puVar9 = (undefined4 *)(*piVar5 + param_1 * 0xe + 0x14);
  ppcVar15 = &local_28;
  for (iVar13 = 3; iVar13 != 0; iVar13 = iVar13 + -1) {
    ppcVar2 = ppcVar15;
    ppcVar15 = ppcVar15 + 2;
    puVar1 = puVar9;
    puVar9 = puVar9 + 1;
    *(undefined4 *)ppcVar2 = *puVar1;
  }
  *ppcVar15 = *(code **)puVar9;
  *(undefined2 *)0xbd7e = local_24;
  uVar10 = (uint)local_22;
  _local_12 = (byte *)CONCAT22(unaff_SS,&local_21);
  if (uVar10 == 0x2d) {
    if ((*(uint *)0xbcc4 & 0x8000) != 0) goto LAB_15f0_758c;
LAB_15f0_7598:
    uVar10 = 0;
  }
  else {
    if (uVar10 == 0x2a) goto LAB_15f0_7598;
    if ((*(uint *)0xbcc4 & 0x8000) == 0) goto LAB_15f0_758c;
    if (uVar10 == 0x78) goto LAB_15f0_7598;
    if (uVar10 < 0x79) {
      if (local_22 == 'd') {
        uVar10 = 4;
      }
      else if (local_22 == 'f') {
        uVar10 = 9;
      }
      else if (local_22 == 'o') {
        uVar10 = 3;
      }
      else if (local_22 == 's') {
        uVar10 = 1;
      }
    }
  }
  _local_12 = (byte *)CONCAT22(unaff_SS,abStack_20);
  iVar14 = (char)local_21 + -0x30;
  if ((iVar14 < 0) || (*(int *)0xbcc2 == iVar14)) {
    if (uVar10 == 0) {
      (*local_28)();
      return;
    }
    local_40 = (int *)CONCAT22(uVar12,(int *)0xbcc2);
    local_3c = (undefined4 *)CONCAT22(uVar12,(undefined4 *)0xbcb2);
    piVar5 = (int *)*(undefined4 *)0xbcb2;
    iVar13 = ((int *)piVar5)[1];
    local_44 = (int *)CONCAT22(DAT_1628_1da0,(int *)0xbcba);
    plVar11 = (long *)(*(int *)0xbcba - (*(int *)0xbcc2 * 8 - *piVar5));
    iStack_4 = 0;
    iStack_6 = iVar13;
    if (0 < iVar14) {
      local_c = local_38;
      do {
        pbVar8 = _local_12;
        uVar7 = (ulong)_local_12 >> 0x10;
        _local_12 = (byte *)CONCAT22((int)uVar7,local_12 + 1);
        bVar3 = *pbVar8;
        if (bVar3 == 0x73) {
          if (*plVar11 != 1) goto LAB_15f0_7723;
LAB_15f0_7756:
          uVar12 = (undefined2)plVar11[1];
          iVar13 = *(int *)((int)plVar11 + 6);
        }
        else {
          if (0x73 < bVar3) goto LAB_15f0_7756;
          if (bVar3 != 100) {
            if (bVar3 == 0x66) {
              if (*plVar11 == 4) {
                dVar6 = (double)plVar11[1];
                uVar12 = SUB82(dVar6,0);
                uVar17 = (undefined2)((qword)dVar6 >> 0x10);
                uVar18 = (undefined2)((qword)dVar6 >> 0x20);
                uVar19 = (undefined2)((qword)dVar6 >> 0x30);
                pcVar4 = (code *)swi(0x3d);
                (*pcVar4)();
                unaff_CS = 0x10e8;
                FUN_10e8_0378((long *)CONCAT22(unaff_SS,&local_1a),CONCAT22(uVar17,uVar12),
                              CONCAT22(uVar19,uVar18));
                piVar5 = (int *)*local_3c;
                iStack_6 = ((int *)piVar5)[1];
                plVar11 = (long *)((iStack_4 - *local_40) * 8 + *piVar5 + *local_44);
                *plVar11 = local_1a;
                plVar11[1] = lStack_16;
              }
              else if (*plVar11 != 9) goto LAB_15f0_7723;
            }
            else if ((bVar3 == 0x6f) && (*plVar11 != 3)) {
LAB_15f0_7723:
              FUN_14f0_010a();
              return;
            }
            goto LAB_15f0_7756;
          }
          if (*plVar11 != 9) {
            if (*plVar11 != 4) goto LAB_15f0_7723;
            goto LAB_15f0_7756;
          }
          unaff_CS = 0x1008;
          uVar12 = FUN_1008_0638();
        }
        *local_c = uVar12;
        local_c[1] = iVar13;
        local_c = local_c + 2;
        plVar11 = plVar11 + 2;
        iStack_4 = iStack_4 + 1;
      } while (iStack_4 < iVar14);
    }
    uVar16 = CONCAT22(iStack_4,iStack_6);
    if (((((char)local_21 == 0x30) || (iVar14 == 1)) || (iVar14 == 2)) ||
       ((iVar14 == 3 || (iVar14 == 4)))) {
      uVar16 = (*local_28)(unaff_CS);
    }
    FUN_1078_00bc(uVar16,uVar10);
    return;
  }
LAB_15f0_758c:
  FUN_14f0_013c();
  return;
}


