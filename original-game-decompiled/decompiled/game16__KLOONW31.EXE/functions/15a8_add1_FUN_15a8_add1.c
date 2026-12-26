
/* ==== FUN_15a8_add1 @ 15a8:add1 ==== 
 * signature: undefined __stdcall16far FUN_15a8_add1(undefined * param_1, byte * param_2, byte * param_3)
 * body: 15a8:add1-15a8:af91
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_15a8_add1(undefined *param_1,byte *param_2,byte *param_3)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  byte bVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  undefined2 local_e;
  
  if (DAT_1628_2c22 != 0) {
    uVar15 = (undefined2)((ulong)param_3 >> 0x10);
    iVar1 = (int)_DAT_1628_2aec;
    uVar17 = (undefined2)((ulong)_DAT_1628_2aec >> 0x10);
    pbVar13 = (byte *)param_2;
    uVar16 = (undefined2)((ulong)param_2 >> 0x10);
    if (CARRY2((uint)(byte *)param_3,DAT_1628_2c22 + 4U >> 1)) {
      uVar9 = CONCAT11('\x0f' << (DAT_1628_2c5b & 4) | 0xfU >> 8 - (DAT_1628_2c5b & 4),DAT_1628_2c5b
                      ) & 0xff04;
      bVar10 = (byte)uVar9;
      bVar11 = ~(byte)(uVar9 >> 8);
      iVar12 = DAT_1628_2c22;
      pbVar2 = param_3;
      pbVar3 = param_2;
LAB_15a8_aed0:
      uVar8 = (uint)((ulong)pbVar3 >> 0x10);
      pbVar13 = (byte *)pbVar3;
      uVar9 = (uint)((ulong)pbVar2 >> 0x10);
      if (param_1 == (undefined *)0x0) {
LAB_15a8_af0e:
        bVar5 = *pbVar3 + 4;
        if (0xfb < *pbVar3) {
          bVar5 = 0xff;
        }
        bVar6 = pbVar13[1] + 4;
        if (0xfb < pbVar13[1]) {
          bVar6 = 0xff;
        }
        uVar7 = CONCAT11(bVar6 >> 3,pbVar13[2] + 4);
        if (0xfb < pbVar13[2]) {
          uVar7 = (uint)CONCAT31((uint3)(bVar6 >> 3),0xff);
        }
        bVar5 = *(byte *)(CONCAT11((byte)(uVar7 >> 0xb) | bVar5 >> 1 & 0x7c,(char)(uVar7 >> 3)) +
                         iVar1);
      }
      else {
        cVar4 = (*(code *)(undefined *)param_1)();
        if (cVar4 == '\0') goto LAB_15a8_af0e;
        bVar5 = (byte)local_e;
      }
      *pbVar2 = *pbVar2 & bVar11 | (~bVar5 & 0xf) << (bVar10 & 0x1f);
      iVar12 = iVar12 + -1;
      if (iVar12 != 0) {
        uVar8 = (uVar8 >> 3 | uVar8 << 0xd) + (uint)((byte *)0xfffc < pbVar13);
        uVar8 = uVar8 * 8 | uVar8 >> 0xd;
        pbVar3 = (byte *)CONCAT22(uVar8,pbVar13 + 3);
        bVar11 = bVar11 >> 4 | bVar11 << 4;
        bVar10 = bVar10 - 4;
        if ((char)bVar10 < '\0') {
          bVar10 = 4;
          uVar9 = (uVar9 >> 3 | uVar9 << 0xd) + (uint)((byte *)0xfffe < (byte *)pbVar2);
          pbVar2 = (byte *)CONCAT22(uVar9 * 8 | uVar9 >> 0xd,(byte *)pbVar2 + 1);
          pbVar3 = (byte *)CONCAT22(uVar8,pbVar13 + 3);
        }
        goto LAB_15a8_aed0;
      }
    }
    else {
      uVar9 = CONCAT11('\x0f' << (DAT_1628_2c5b & 4) | 0xfU >> 8 - (DAT_1628_2c5b & 4),DAT_1628_2c5b
                      ) & 0xff04;
      bVar10 = (byte)uVar9;
      bVar11 = ~(byte)(uVar9 >> 8);
      pbVar14 = (byte *)param_3;
      iVar12 = DAT_1628_2c22;
LAB_15a8_ae13:
      if (param_1 == (undefined *)0x0) {
LAB_15a8_ae51:
        bVar5 = *pbVar13 + 4;
        if (0xfb < *pbVar13) {
          bVar5 = 0xff;
        }
        bVar6 = pbVar13[1] + 4;
        if (0xfb < pbVar13[1]) {
          bVar6 = 0xff;
        }
        uVar9 = CONCAT11(bVar6 >> 3,pbVar13[2] + 4);
        if (0xfb < pbVar13[2]) {
          uVar9 = (uint)CONCAT31((uint3)(bVar6 >> 3),0xff);
        }
        bVar5 = *(byte *)(CONCAT11((byte)(uVar9 >> 0xb) | bVar5 >> 1 & 0x7c,(char)(uVar9 >> 3)) +
                         iVar1);
      }
      else {
        cVar4 = (*(code *)(undefined *)param_1)();
        if (cVar4 == '\0') goto LAB_15a8_ae51;
        bVar5 = (byte)local_e;
      }
      *pbVar14 = *pbVar14 & bVar11 | (~bVar5 & 0xf) << (bVar10 & 0x1f);
      iVar12 = iVar12 + -1;
      if (iVar12 != 0) {
        pbVar13 = pbVar13 + 3;
        bVar11 = bVar11 >> 4 | bVar11 << 4;
        bVar10 = bVar10 - 4;
        if ((char)bVar10 < '\0') {
          bVar10 = 4;
          pbVar14 = pbVar14 + 1;
        }
        goto LAB_15a8_ae13;
      }
    }
  }
  return;
}


