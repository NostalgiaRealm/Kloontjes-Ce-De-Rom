
/* ==== FUN_100028fc @ 100028fc ==== 
 * signature: undefined __stdcall FUN_100028fc(ulonglong * param_1, ulonglong * param_2)
 * body: 100028fc-100029a7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100028fc(ulonglong *param_1,ulonglong *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  byte *pbVar6;
  bool bVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined2 uVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  
  bVar1 = (byte)DAT_1000ad86;
  uVar3 = (uint)(byte)DAT_1000ad86;
  if (uVar3 != 0) {
    uVar2 = (uint)((byte)DAT_1000ad86 >> 3);
    bVar5 = DAT_1000ad9e;
    pbVar6 = DAT_1000ad88;
    if (uVar2 != 0) {
      uVar8 = *param_2;
      uVar10 = CONCAT11((char)*(undefined4 *)DAT_1000ad88,(char)*(undefined4 *)DAT_1000ad88);
      uVar9 = *param_1;
      uVar11 = CONCAT22(uVar10,uVar10);
      uVar12 = CONCAT44(uVar11,uVar11);
      do {
        uVar12 = uVar12 & _DAT_1000ad20;
        uVar13 = CONCAT17(-((char)(uVar12 >> 0x38) == '\0'),
                          CONCAT16(-((char)(uVar12 >> 0x30) == '\0'),
                                   CONCAT15(-((char)(uVar12 >> 0x28) == '\0'),
                                            CONCAT14(-((char)(uVar12 >> 0x20) == '\0'),
                                                     CONCAT13(-((char)(uVar12 >> 0x18) == '\0'),
                                                              CONCAT12(-((char)(uVar12 >> 0x10) ==
                                                                        '\0'),CONCAT11(-((char)(
                                                  uVar12 >> 8) == '\0'),-((char)uVar12 == '\0'))))))
                                  ));
        uVar12 = uVar8 & uVar13;
        uVar10 = CONCAT11((char)*(undefined4 *)(pbVar6 + 1),(char)*(undefined4 *)(pbVar6 + 1));
        uVar8 = param_2[1];
        uVar11 = CONCAT22(uVar10,uVar10);
        *param_1 = uVar9 & ~uVar13 | uVar12;
        uVar12 = CONCAT44(uVar11,uVar11);
        uVar9 = param_1[1];
        pbVar6 = pbVar6 + 1;
        param_2 = param_2 + 1;
        param_1 = param_1 + 1;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
      bVar5 = 0x80;
    }
    bVar4 = *pbVar6;
    uVar3 = uVar3 & 7;
    if ((bVar1 & 7) != 0) {
      while( true ) {
        if ((bVar5 & bVar4) == 0) {
          *(char *)param_1 = (char)*param_2;
        }
        param_2 = (ulonglong *)((int)param_2 + 1);
        param_1 = (ulonglong *)((int)param_1 + 1);
        uVar3 = uVar3 - 1;
        if (uVar3 == 0) break;
        bVar7 = (bool)(bVar5 & 1);
        bVar5 = bVar5 >> 1 | bVar5 << 7;
        if (bVar7) {
          pbVar6 = pbVar6 + 1;
          bVar4 = *pbVar6;
        }
      }
    }
  }
  return;
}


