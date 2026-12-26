
/* ==== FUN_0049ec35 @ 0049ec35 ==== 
 * signature: undefined __stdcall FUN_0049ec35(ushort * param_1, ushort * param_2)
 * body: 0049ec35-0049ecfe
 */

void FUN_0049ec35(ushort *param_1,ushort *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  short sVar7;
  byte bVar8;
  byte bVar9;
  byte *pbVar10;
  bool bVar11;
  
  uVar2 = DAT_00536760;
  uVar1 = DAT_00536750;
  if (DAT_0053677e != 0) {
    bVar8 = *DAT_00536754;
    bVar9 = DAT_0053675e;
    pbVar10 = DAT_00536754;
    uVar6 = DAT_0053677e;
LAB_0049ec73:
    if ((bVar9 & bVar8) == 0) {
      uVar5 = *param_2 & 0x7fff;
      uVar3 = (ushort)uVar1;
      if (((*param_2 & 0x7fff) != 0) && (uVar3 = uVar5, uVar5 == 0x7fff)) {
        uVar3 = (ushort)uVar2;
      }
      *param_1 = uVar3;
    }
    uVar6 = uVar6 - 1;
    if (uVar6 != 0) {
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
      bVar11 = (bool)(bVar9 & 1);
      bVar9 = bVar9 >> 1 | bVar9 << 7;
      if (bVar11) {
        while( true ) {
          pbVar10 = pbVar10 + 1;
          bVar8 = *pbVar10;
          if (uVar6 < 9) break;
          if (bVar8 == 0) {
            sVar7 = 8;
            do {
              uVar3 = *param_2;
              param_2 = param_2 + 1;
              uVar4 = uVar3 & 0x7fff;
              uVar5 = (ushort)uVar1;
              if (((uVar3 & 0x7fff) != 0) && (uVar5 = uVar4, uVar4 == 0x7fff)) {
                uVar5 = (ushort)uVar2;
              }
              *param_1 = uVar5;
              param_1 = param_1 + 1;
              sVar7 = sVar7 + -1;
            } while (sVar7 != 0);
            uVar6 = uVar6 - 8;
          }
          else {
            if (bVar8 != 0xff) break;
            param_2 = param_2 + 8;
            param_1 = param_1 + 8;
            uVar6 = uVar6 - 8;
          }
        }
      }
      goto LAB_0049ec73;
    }
  }
  return;
}


