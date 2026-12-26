
/* ==== FUN_0049f7f8 @ 0049f7f8 ==== 
 * signature: undefined __stdcall FUN_0049f7f8(undefined2 * param_1, uint3 * param_2)
 * body: 0049f7f8-0049f8df
 */

void FUN_0049f7f8(undefined2 *param_1,uint3 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  short sVar6;
  byte bVar7;
  byte bVar8;
  byte *pbVar9;
  bool bVar10;
  
  uVar2 = DAT_00536760;
  uVar1 = DAT_00536750;
  if (DAT_0053677e != 0) {
    bVar7 = *DAT_00536754;
    bVar8 = DAT_0053675e;
    pbVar9 = DAT_00536754;
    uVar5 = DAT_0053677e;
LAB_0049f836:
    if ((bVar8 & bVar7) != 0) {
      uVar3 = (uint)*param_2;
      uVar4 = uVar1;
      if ((uVar3 != 0) && (uVar4 = uVar3, uVar3 == 0xffffff)) {
        uVar4 = uVar2;
      }
      *param_1 = (short)uVar4;
      *(char *)(param_1 + 1) = (char)(uVar4 >> 0x10);
    }
    uVar5 = uVar5 - 1;
    if (uVar5 != 0) {
      param_2 = (uint3 *)((int)param_2 + 3);
      param_1 = (undefined2 *)((int)param_1 + 3);
      bVar10 = (bool)(bVar8 & 1);
      bVar8 = bVar8 >> 1 | bVar8 << 7;
      if (bVar10) {
        while( true ) {
          pbVar9 = pbVar9 + 1;
          bVar7 = *pbVar9;
          if (uVar5 < 9) break;
          if (bVar7 == 0xff) {
            sVar6 = 8;
            do {
              uVar3 = (uint)*param_2;
              param_2 = (uint3 *)((int)param_2 + 3);
              uVar4 = uVar1;
              if ((uVar3 != 0) && (uVar4 = uVar3, uVar3 == 0xffffff)) {
                uVar4 = uVar2;
              }
              *param_1 = (short)uVar4;
              *(char *)(param_1 + 1) = (char)(uVar4 >> 0x10);
              param_1 = (undefined2 *)((int)param_1 + 3);
              sVar6 = sVar6 + -1;
            } while (sVar6 != 0);
            uVar5 = uVar5 - 8;
          }
          else {
            if (bVar7 != 0) break;
            param_2 = param_2 + 6;
            param_1 = param_1 + 0xc;
            uVar5 = uVar5 - 8;
          }
        }
      }
      goto LAB_0049f836;
    }
  }
  return;
}


