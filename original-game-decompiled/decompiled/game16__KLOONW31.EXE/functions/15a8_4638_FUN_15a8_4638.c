
/* ==== FUN_15a8_4638 @ 15a8:4638 ==== 
 * signature: undefined __stdcall16far FUN_15a8_4638(undefined2 param_1, byte * param_2, byte * param_3)
 * body: 15a8:4638-15a8:46db
 */

void __stdcall16far FUN_15a8_4638(undefined2 param_1,byte *param_2,byte *param_3)

{
  byte *pbVar1;
  ulong uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined2 uVar10;
  bool bVar11;
  
  uVar2 = DAT_1628_2af4;
  pbVar9 = (byte *)param_3;
  uVar10 = (undefined2)((ulong)param_3 >> 0x10);
  if (DAT_1628_2c1e < DAT_1628_2c20) {
    bVar3 = *param_2;
    iVar6 = DAT_1628_2c1e - 1;
    uVar7 = DAT_1628_2af0;
    while( true ) {
      do {
        uVar4 = (uint)((ulong)param_2 >> 0x10);
        pbVar1 = pbVar9;
        pbVar9 = pbVar9 + 1;
        *pbVar1 = bVar3;
        bVar11 = uVar2 <= uVar7;
        uVar7 = uVar7 - uVar2;
      } while (bVar11 && uVar7 != 0);
      uVar7 = uVar7 + 0x10000;
      if (iVar6 == 0) break;
      pbVar8 = (byte *)param_2 + 1;
      uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_2);
      uVar4 = uVar4 * 8 | uVar4 >> 0xd;
      param_2 = (byte *)CONCAT22(uVar4,pbVar8);
      bVar3 = *pbVar8;
      iVar6 = iVar6 + -1;
    }
    return;
  }
  bVar3 = 0;
  uVar7 = DAT_1628_2af0;
  uVar4 = DAT_1628_2c20;
  do {
    uVar5 = (uint)((ulong)param_2 >> 0x10);
    if (bVar3 < *param_2) {
      bVar3 = *param_2;
    }
    bVar11 = uVar7 < uVar2;
    uVar7 = uVar7 - uVar2;
    if (bVar11 || uVar7 == 0) {
      *pbVar9 = bVar3;
      uVar4 = uVar4 - 1;
      if (uVar4 == 0) {
        return;
      }
      uVar7 = uVar7 + 0x10000;
      pbVar9 = pbVar9 + 1;
      bVar3 = 0;
    }
    uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_2);
    param_2 = (byte *)CONCAT22(uVar5 * 8 | uVar5 >> 0xd,(byte *)param_2 + 1);
  } while( true );
}


