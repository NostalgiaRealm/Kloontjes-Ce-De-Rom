
/* ==== FUN_1000283b @ 1000283b ==== 
 * signature: undefined __stdcall FUN_1000283b(ulonglong * param_1, ulonglong * param_2)
 * body: 1000283b-100028fb
 */

void FUN_1000283b(ulonglong *param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  byte bVar5;
  ulonglong uVar6;
  ulonglong uVar14;
  undefined4 uVar15;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  
  if (DAT_1000ad86 != 0) {
    uVar4 = (uint)(DAT_1000ad86 >> 4);
    if (uVar4 != 0) {
      uVar15 = CONCAT22(CONCAT11(DAT_1000adaa,DAT_1000adaa),CONCAT11(DAT_1000adaa,DAT_1000adaa));
      uVar1 = ~CONCAT44(uVar15,uVar15);
      do {
        uVar2 = ~*param_2;
        uVar3 = ~param_2[1];
        cVar7 = (char)(uVar1 >> 8);
        cVar8 = (char)(uVar1 >> 0x10);
        cVar9 = (char)(uVar1 >> 0x18);
        cVar10 = (char)(uVar1 >> 0x20);
        cVar11 = (char)(uVar1 >> 0x28);
        cVar12 = (char)(uVar1 >> 0x30);
        cVar13 = (char)(uVar1 >> 0x38);
        uVar6 = CONCAT17(-(cVar13 == (char)(uVar2 >> 0x38)),
                         CONCAT16(-(cVar12 == (char)(uVar2 >> 0x30)),
                                  CONCAT15(-(cVar11 == (char)(uVar2 >> 0x28)),
                                           CONCAT14(-(cVar10 == (char)(uVar2 >> 0x20)),
                                                    CONCAT13(-(cVar9 == (char)(uVar2 >> 0x18)),
                                                             CONCAT12(-(cVar8 == (char)(uVar2 >> 
                                                  0x10)),CONCAT11(-(cVar7 == (char)(uVar2 >> 8)),
                                                                  -((char)uVar1 == (char)uVar2))))))
                                 ));
        uVar14 = CONCAT17(-(cVar13 == (char)(uVar3 >> 0x38)),
                          CONCAT16(-(cVar12 == (char)(uVar3 >> 0x30)),
                                   CONCAT15(-(cVar11 == (char)(uVar3 >> 0x28)),
                                            CONCAT14(-(cVar10 == (char)(uVar3 >> 0x20)),
                                                     CONCAT13(-(cVar9 == (char)(uVar3 >> 0x18)),
                                                              CONCAT12(-(cVar8 == (char)(uVar3 >> 
                                                  0x10)),CONCAT11(-(cVar7 == (char)(uVar3 >> 8)),
                                                                  -((char)uVar1 == (char)uVar3))))))
                                  ));
        param_1[1] = param_1[1] & uVar14 | uVar3 & ~uVar14;
        *param_1 = *param_1 & uVar6 | uVar2 & ~uVar6;
        param_2 = param_2 + 2;
        param_1 = param_1 + 2;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    uVar4 = DAT_1000ad86 & 0xf;
    if ((DAT_1000ad86 & 0xf) != 0) {
      bVar5 = ~DAT_1000adaa;
      while( true ) {
        if ((byte)~(byte)*param_2 != bVar5) {
          *(byte *)param_1 = ~(byte)*param_2;
        }
        uVar4 = uVar4 - 1;
        if (uVar4 == 0) break;
        param_2 = (ulonglong *)((int)param_2 + 1);
        param_1 = (ulonglong *)((int)param_1 + 1);
      }
    }
  }
  return;
}


