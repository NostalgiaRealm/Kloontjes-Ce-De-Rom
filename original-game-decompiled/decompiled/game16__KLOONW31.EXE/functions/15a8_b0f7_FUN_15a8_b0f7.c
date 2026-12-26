
/* ==== FUN_15a8_b0f7 @ 15a8:b0f7 ==== 
 * signature: undefined __stdcall16far FUN_15a8_b0f7(undefined * param_1, byte * param_2, byte * param_3)
 * body: 15a8:b0f7-15a8:b25f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_15a8_b0f7(undefined *param_1,byte *param_2,byte *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  ulong uVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined2 local_c;
  
  if (DAT_1628_2c22 == 0) {
    return;
  }
  uVar3 = (ulong)param_3 >> 0x10;
  iVar11 = (int)_DAT_1628_2aec;
  uVar15 = (undefined2)((ulong)_DAT_1628_2aec >> 0x10);
  pbVar12 = (byte *)param_2;
  uVar14 = (undefined2)((ulong)param_2 >> 0x10);
  pbVar13 = (byte *)param_3;
  uVar10 = DAT_1628_2c22;
  pbVar1 = param_3;
  pbVar2 = param_2;
  if (CARRY2((uint)(byte *)param_3,DAT_1628_2c22)) {
    do {
      uVar8 = (uint)((ulong)pbVar2 >> 0x10);
      pbVar13 = (byte *)pbVar2;
      uVar9 = (uint)((ulong)pbVar1 >> 0x10);
      if (param_1 == (undefined *)0x0) {
LAB_15a8_b1f5:
        bVar5 = *pbVar2 + 4;
        if (0xfb < *pbVar2) {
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
                         iVar11);
      }
      else {
        cVar4 = (*(code *)(undefined *)param_1)();
        if (cVar4 == '\0') goto LAB_15a8_b1f5;
        bVar5 = (byte)local_c;
      }
      *pbVar1 = ~bVar5;
      if (uVar10 - 1 == 0) {
        return;
      }
      uVar8 = (uVar8 >> 3 | uVar8 << 0xd) + (uint)((byte *)0xfffc < pbVar13);
      uVar9 = (uVar9 >> 3 | uVar9 << 0xd) + (uint)((byte *)0xfffe < (byte *)pbVar1);
      uVar10 = uVar10 - 1;
      pbVar1 = (byte *)CONCAT22(uVar9 * 8 | uVar9 >> 0xd,(byte *)pbVar1 + 1);
      pbVar2 = (byte *)CONCAT22(uVar8 * 8 | uVar8 >> 0xd,pbVar13 + 3);
    } while( true );
  }
  do {
    if (param_1 == (undefined *)0x0) {
LAB_15a8_b162:
      bVar5 = *pbVar12 + 4;
      if (0xfb < *pbVar12) {
        bVar5 = 0xff;
      }
      bVar6 = pbVar12[1] + 4;
      if (0xfb < pbVar12[1]) {
        bVar6 = 0xff;
      }
      uVar9 = CONCAT11(bVar6 >> 3,pbVar12[2] + 4);
      if (0xfb < pbVar12[2]) {
        uVar9 = (uint)CONCAT31((uint3)(bVar6 >> 3),0xff);
      }
      bVar5 = *(byte *)(CONCAT11((byte)(uVar9 >> 0xb) | bVar5 >> 1 & 0x7c,(char)(uVar9 >> 3)) +
                       iVar11);
    }
    else {
      cVar4 = (*(code *)(undefined *)param_1)();
      if (cVar4 == '\0') goto LAB_15a8_b162;
      bVar5 = (byte)local_c;
    }
    *pbVar13 = ~bVar5;
    if (uVar10 - 1 == 0) {
      return;
    }
    pbVar12 = pbVar12 + 3;
    pbVar13 = pbVar13 + 1;
    uVar10 = uVar10 - 1;
  } while( true );
}


