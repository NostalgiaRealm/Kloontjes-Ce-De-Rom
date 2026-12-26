
/* ==== FUN_100029a8 @ 100029a8 ==== 
 * signature: undefined __stdcall FUN_100029a8(ulonglong * param_1, ulonglong * param_2)
 * body: 100029a8-10002a79
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100029a8(ulonglong *param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  byte *pbVar7;
  bool bVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined2 uVar11;
  undefined4 uVar12;
  ulonglong uVar13;
  
  uVar2 = DAT_1000ad86;
  uVar4 = (uint)DAT_1000ad86;
  if (uVar4 == 0) {
    return;
  }
  iVar3 = (DAT_1000ad86 >> 3) - 1;
  bVar6 = DAT_1000ad9e;
  pbVar7 = DAT_1000ad88;
  if (iVar3 != 0 && DAT_1000ad86 >> 3 != 0) {
    if (DAT_1000ad9e != 0x80) {
      bVar5 = *DAT_1000ad88;
      goto LAB_10002a59;
    }
    uVar1 = *param_2;
    uVar11 = CONCAT11((char)*(undefined4 *)DAT_1000ad88,(char)*(undefined4 *)DAT_1000ad88);
    uVar10 = *param_1;
    uVar12 = CONCAT22(uVar11,uVar11);
    uVar13 = CONCAT44(uVar12,uVar12);
    do {
      uVar9 = ~uVar1;
      uVar13 = uVar13 & _DAT_1000ad20;
      uVar13 = CONCAT17(-((char)(uVar13 >> 0x38) == '\0'),
                        CONCAT16(-((char)(uVar13 >> 0x30) == '\0'),
                                 CONCAT15(-((char)(uVar13 >> 0x28) == '\0'),
                                          CONCAT14(-((char)(uVar13 >> 0x20) == '\0'),
                                                   CONCAT13(-((char)(uVar13 >> 0x18) == '\0'),
                                                            CONCAT12(-((char)(uVar13 >> 0x10) ==
                                                                      '\0'),CONCAT11(-((char)(uVar13
                                                                                             >> 8)
                                                                                      == '\0'),
                                                                                     -((char)uVar13
                                                                                      == '\0')))))))
                       );
      uVar1 = param_2[1];
      uVar11 = CONCAT11((char)*(undefined4 *)(pbVar7 + 1),(char)*(undefined4 *)(pbVar7 + 1));
      uVar12 = CONCAT22(uVar11,uVar11);
      *param_1 = uVar10 & ~uVar13 | uVar9 & uVar13;
      uVar13 = CONCAT44(uVar12,uVar12);
      uVar10 = param_1[1];
      pbVar7 = pbVar7 + 1;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    bVar6 = 0x80;
  }
  bVar5 = *pbVar7;
  uVar4 = uVar4 & 7;
  if (uVar2 >> 3 == 0) {
    if ((uVar2 & 7) == 0) {
      return;
    }
  }
  else {
    uVar4 = uVar4 + 8;
  }
LAB_10002a59:
  while( true ) {
    if ((bVar6 & bVar5) == 0) {
      *(byte *)param_1 = ~(byte)*param_2;
    }
    param_2 = (ulonglong *)((int)param_2 + 1);
    param_1 = (ulonglong *)((int)param_1 + 1);
    uVar4 = uVar4 - 1;
    if (uVar4 == 0) break;
    bVar8 = (bool)(bVar6 & 1);
    bVar6 = bVar6 >> 1 | bVar6 << 7;
    if (bVar8) {
      pbVar7 = pbVar7 + 1;
      bVar5 = *pbVar7;
    }
  }
  return;
}


