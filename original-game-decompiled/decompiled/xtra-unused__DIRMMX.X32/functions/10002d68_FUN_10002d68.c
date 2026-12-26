
/* ==== FUN_10002d68 @ 10002d68 ==== 
 * signature: undefined __stdcall FUN_10002d68(undefined8 * param_1, byte * param_2, int param_3)
 * body: 10002d68-10002f12
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10002d68(undefined8 *param_1,byte *param_2,int param_3)

{
  undefined1 *puVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  ushort uVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  byte bVar12;
  uint uVar13;
  undefined1 *puVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  
  if (DAT_1000ad86 != 0) {
    uVar13 = (uint)(DAT_1000ad86 >> 3);
    if (DAT_1000ad86 >> 3 == 0) {
      uVar13 = (uint)DAT_1000ad86;
      do {
        puVar14 = (undefined1 *)((uint)*param_2 * 8 + param_3 + 3);
        *(undefined1 *)param_1 = *puVar14;
        puVar1 = (undefined1 *)((int)param_1 + 2);
        *(undefined1 *)((int)param_1 + 1) = puVar14[2];
        param_1 = (undefined8 *)((int)param_1 + 3);
        *puVar1 = puVar14[4];
        param_2 = param_2 + 1;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
    else {
      do {
        uVar15 = *(ulonglong *)((uint)*param_2 * 8 + param_3) & _DAT_1000ad50;
        uVar17 = *(ulonglong *)((uint)param_2[1] * 8 + param_3) & _DAT_1000ad50;
        uVar16 = uVar15 >> 0x18 | uVar17 << 0x18;
        uVar18 = *(ulonglong *)((uint)param_2[2] * 8 + param_3) & _DAT_1000ad50;
        uVar19 = uVar18 << 8 | uVar17 >> 0x28;
        uVar20 = *(ulonglong *)((uint)param_2[3] * 8 + param_3) & _DAT_1000ad50;
        uVar21 = uVar20 >> 8 | uVar18 >> 0x38;
        uVar22 = *(ulonglong *)((uint)param_2[4] * 8 + param_3) & _DAT_1000ad50;
        uVar24 = *(ulonglong *)((uint)param_2[5] * 8 + param_3) & _DAT_1000ad50;
        uVar23 = uVar22 >> 0x18 | uVar24 << 0x18;
        sVar3 = (short)(uVar15 >> 0x18);
        sVar4 = (short)(uVar16 >> 0x10);
        sVar5 = (short)(uVar16 >> 0x20);
        sVar6 = (short)(uVar17 >> 0x18);
        sVar8 = (short)uVar19;
        sVar9 = (short)(uVar19 >> 0x10);
        sVar10 = (short)(uVar18 >> 0x18);
        sVar11 = (short)(uVar18 >> 0x28);
        bVar2 = param_2[6];
        *param_1 = CONCAT17((0 < sVar11) * (sVar11 < 0x100) * (char)(uVar18 >> 0x28) -
                            (0xff < sVar11),
                            CONCAT16((0 < sVar10) * (sVar10 < 0x100) * (char)(uVar18 >> 0x18) -
                                     (0xff < sVar10),
                                     CONCAT15((0 < sVar9) * (sVar9 < 0x100) * (char)(uVar19 >> 0x10)
                                              - (0xff < sVar9),
                                              CONCAT14((0 < sVar8) * (sVar8 < 0x100) *
                                                       (char)(uVar17 >> 0x28) - (0xff < sVar8),
                                                       CONCAT13((0 < sVar6) * (sVar6 < 0x100) *
                                                                (char)(uVar17 >> 0x18) -
                                                                (0xff < sVar6),
                                                                CONCAT12((0 < sVar5) *
                                                                         (sVar5 < 0x100) *
                                                                         (char)(uVar16 >> 0x20) -
                                                                         (0xff < sVar5),
                                                                         CONCAT11((0 < sVar4) *
                                                                                  (sVar4 < 0x100) *
                                                                                  (char)(uVar15 >>
                                                                                        0x28) -
                                                                                  (0xff < sVar4),
                                                                                  (0 < sVar3) *
                                                                                  (sVar3 < 0x100) *
                                                                                  (char)(uVar15 >>
                                                                                        0x18) -
                                                                                  (0xff < sVar3)))))
                                             )));
        uVar15 = *(ulonglong *)((uint)bVar2 * 8 + param_3) & _DAT_1000ad50;
        uVar16 = uVar15 << 8 | uVar24 >> 0x28;
        sVar3 = (short)uVar21;
        sVar4 = (short)(uVar20 >> 0x18);
        sVar5 = (short)(uVar20 >> 0x28);
        bVar12 = (byte)(uVar20 >> 0x38);
        uVar7 = (ushort)bVar12;
        sVar6 = (short)(uVar22 >> 0x18);
        sVar8 = (short)(uVar23 >> 0x10);
        sVar9 = (short)(uVar23 >> 0x20);
        sVar10 = (short)(uVar24 >> 0x18);
        bVar2 = param_2[7];
        param_1[1] = CONCAT17((0 < sVar10) * (sVar10 < 0x100) * (char)(uVar24 >> 0x18) -
                              (0xff < sVar10),
                              CONCAT16((0 < sVar9) * (sVar9 < 0x100) * (char)(uVar23 >> 0x20) -
                                       (0xff < sVar9),
                                       CONCAT15((0 < sVar8) * (sVar8 < 0x100) *
                                                (char)(uVar22 >> 0x28) - (0xff < sVar8),
                                                CONCAT14((0 < sVar6) * (sVar6 < 0x100) *
                                                         (char)(uVar22 >> 0x18) - (0xff < sVar6),
                                                         CONCAT13((uVar7 != 0) * (uVar7 < 0x100) *
                                                                  bVar12 - (0xff < uVar7),
                                                                  CONCAT12((0 < sVar5) *
                                                                           (sVar5 < 0x100) *
                                                                           (char)(uVar20 >> 0x28) -
                                                                           (0xff < sVar5),
                                                                           CONCAT11((0 < sVar4) *
                                                                                    (sVar4 < 0x100)
                                                                                    * (char)(uVar20 
                                                  >> 0x18) - (0xff < sVar4),
                                                  (0 < sVar3) * (sVar3 < 0x100) * (char)uVar21 -
                                                  (0xff < sVar3))))))));
        param_2 = param_2 + 8;
        uVar17 = *(ulonglong *)((uint)bVar2 * 8 + param_3) & _DAT_1000ad50;
        uVar18 = uVar17 >> 8 | uVar15 >> 0x38;
        sVar3 = (short)uVar16;
        sVar4 = (short)(uVar16 >> 0x10);
        sVar5 = (short)(uVar15 >> 0x18);
        sVar6 = (short)(uVar15 >> 0x28);
        sVar8 = (short)uVar18;
        sVar9 = (short)(uVar17 >> 0x18);
        sVar10 = (short)(uVar17 >> 0x28);
        bVar2 = (byte)(uVar17 >> 0x38);
        uVar7 = (ushort)bVar2;
        param_1[2] = CONCAT17((uVar7 != 0) * (uVar7 < 0x100) * bVar2 - (0xff < uVar7),
                              CONCAT16((0 < sVar10) * (sVar10 < 0x100) * (char)(uVar17 >> 0x28) -
                                       (0xff < sVar10),
                                       CONCAT15((0 < sVar9) * (sVar9 < 0x100) *
                                                (char)(uVar17 >> 0x18) - (0xff < sVar9),
                                                CONCAT14((0 < sVar8) * (sVar8 < 0x100) *
                                                         (char)uVar18 - (0xff < sVar8),
                                                         CONCAT13((0 < sVar6) * (sVar6 < 0x100) *
                                                                  (char)(uVar15 >> 0x28) -
                                                                  (0xff < sVar6),
                                                                  CONCAT12((0 < sVar5) *
                                                                           (sVar5 < 0x100) *
                                                                           (char)(uVar15 >> 0x18) -
                                                                           (0xff < sVar5),
                                                                           CONCAT11((0 < sVar4) *
                                                                                    (sVar4 < 0x100)
                                                                                    * (char)(uVar16 
                                                  >> 0x10) - (0xff < sVar4),
                                                  (0 < sVar3) * (sVar3 < 0x100) *
                                                  (char)(uVar24 >> 0x28) - (0xff < sVar3))))))));
        param_1 = param_1 + 3;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
      uVar13 = DAT_1000ad86 & 0xffff0007;
      if ((DAT_1000ad86 & 7) != 0) {
        do {
          puVar14 = (undefined1 *)((uint)*param_2 * 8 + param_3 + 3);
          *(undefined1 *)param_1 = *puVar14;
          puVar1 = (undefined1 *)((int)param_1 + 2);
          *(undefined1 *)((int)param_1 + 1) = puVar14[2];
          param_1 = (undefined8 *)((int)param_1 + 3);
          *puVar1 = puVar14[4];
          param_2 = param_2 + 1;
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
      }
    }
  }
  return;
}


