
/* ==== FUN_15a8_325f @ 15a8:325f ==== 
 * signature: undefined __stdcall16near FUN_15a8_325f(undefined2 param_1, undefined2 param_2, undefined * param_3, undefined4 param_4, undefined4 param_5, byte * param_6)
 * body: 15a8:325f-15a8:33ea
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_15a8_325f(undefined2 param_1,undefined2 param_2,undefined *param_3,undefined4 param_4,
                  undefined4 param_5,byte *param_6)

{
  int iVar1;
  byte *pbVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  byte local_10;
  
  uVar6 = CONCAT11('\x0f' << (DAT_1628_2c5b & 4) | 0xfU >> 8 - (DAT_1628_2c5b & 4),DAT_1628_2c5b) &
          0xff04;
  bVar9 = (byte)uVar6;
  bVar10 = ~(byte)(uVar6 >> 8);
  uVar16 = (undefined2)((ulong)_DAT_1628_2aec >> 0x10);
  iVar1 = (int)_DAT_1628_2aec;
  uVar15 = (undefined2)((ulong)param_4 >> 0x10);
  iVar12 = (int)param_4;
  iVar11 = DAT_1628_2c22;
  pbVar2 = param_6;
  do {
    uVar14 = (uint)((ulong)pbVar2 >> 0x10);
    *(undefined2 *)(iVar12 + 4) = 0;
    *(undefined2 *)(iVar12 + 6) = 0;
    *(undefined2 *)(iVar12 + 8) = 0;
    iVar13 = iVar12 + 0xc;
    uVar6 = FUN_15a8_33eb();
    uVar7 = FUN_15a8_33eb();
    uVar8 = FUN_15a8_33eb();
    if (param_3 == (undefined *)0x0) {
LAB_15a8_332d:
      bVar4 = (byte)uVar6 + 4;
      if (0xfb < (byte)uVar6) {
        bVar4 = 0xff;
      }
      bVar5 = (byte)uVar7 + 4;
      if (0xfb < (byte)uVar7) {
        bVar5 = 0xff;
      }
      uVar6 = CONCAT11(bVar5 >> 3,(byte)uVar8 + 4);
      if (0xfb < (byte)uVar8) {
        uVar6 = (uint)CONCAT31((uint3)(bVar5 >> 3),0xff);
      }
      bVar4 = *(byte *)(CONCAT11((byte)(uVar6 >> 0xb) | bVar4 >> 1 & 0x7c,(char)(uVar6 >> 3)) +
                       iVar1);
    }
    else {
      cVar3 = (*(code *)(undefined *)param_3)();
      bVar4 = local_10;
      if (cVar3 == '\0') goto LAB_15a8_332d;
    }
    uVar6 = FUN_15a8_33fb();
    *(uint *)(iVar12 + 4) = uVar6;
    uVar6 = FUN_15a8_33fb();
    *(uint *)(iVar12 + 6) = uVar6;
    uVar6 = FUN_15a8_33fb();
    *(uint *)(iVar12 + 8) = uVar6;
    *pbVar2 = *pbVar2 & bVar10 | (bVar4 & 0xf) << (bVar9 & 0x1f);
    iVar11 = iVar11 + -1;
    if (iVar11 == 0) {
      FUN_15a8_3415();
      return;
    }
    bVar10 = bVar10 >> 4 | bVar10 << 4;
    bVar9 = bVar9 - 4;
    iVar12 = iVar13;
    if ((char)bVar9 < '\0') {
      bVar9 = 4;
      uVar6 = (uVar14 >> 3 | uVar14 << 0xd) + (uint)((byte *)0xfffe < (byte *)pbVar2);
      pbVar2 = (byte *)CONCAT22(uVar6 * 8 | uVar6 >> 0xd,(byte *)pbVar2 + 1);
    }
  } while( true );
}


