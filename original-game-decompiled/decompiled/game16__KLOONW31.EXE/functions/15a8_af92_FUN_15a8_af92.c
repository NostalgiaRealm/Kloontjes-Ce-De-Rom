
/* ==== FUN_15a8_af92 @ 15a8:af92 ==== 
 * signature: undefined __stdcall16far FUN_15a8_af92(undefined * param_1, byte * param_2, undefined1 * param_3)
 * body: 15a8:af92-15a8:b0f6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_15a8_af92(undefined *param_1,byte *param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  byte *pbVar2;
  ulong uVar3;
  char cVar4;
  undefined1 uVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  undefined1 *puVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined2 local_c;
  
  if (DAT_1628_2c22 == 0) {
    return;
  }
  uVar3 = (ulong)param_3 >> 0x10;
  iVar12 = (int)_DAT_1628_2aec;
  uVar16 = (undefined2)((ulong)_DAT_1628_2aec >> 0x10);
  pbVar13 = (byte *)param_2;
  uVar15 = (undefined2)((ulong)param_2 >> 0x10);
  puVar14 = (undefined1 *)param_3;
  uVar11 = DAT_1628_2c22;
  puVar1 = param_3;
  pbVar2 = param_2;
  if (CARRY2((uint)(undefined1 *)param_3,DAT_1628_2c22)) {
    do {
      uVar9 = (uint)((ulong)pbVar2 >> 0x10);
      pbVar13 = (byte *)pbVar2;
      uVar10 = (uint)((ulong)puVar1 >> 0x10);
      if (param_1 == (undefined *)0x0) {
LAB_15a8_b08e:
        bVar6 = *pbVar2 + 4;
        if (0xfb < *pbVar2) {
          bVar6 = 0xff;
        }
        bVar7 = pbVar13[1] + 4;
        if (0xfb < pbVar13[1]) {
          bVar7 = 0xff;
        }
        uVar8 = CONCAT11(bVar7 >> 3,pbVar13[2] + 4);
        if (0xfb < pbVar13[2]) {
          uVar8 = (uint)CONCAT31((uint3)(bVar7 >> 3),0xff);
        }
        uVar5 = *(undefined1 *)
                 (CONCAT11((byte)(uVar8 >> 0xb) | bVar6 >> 1 & 0x7c,(char)(uVar8 >> 3)) + iVar12);
      }
      else {
        cVar4 = (*(code *)(undefined *)param_1)();
        if (cVar4 == '\0') goto LAB_15a8_b08e;
        uVar5 = (undefined1)local_c;
      }
      *puVar1 = uVar5;
      if (uVar11 - 1 == 0) {
        return;
      }
      uVar9 = (uVar9 >> 3 | uVar9 << 0xd) + (uint)((byte *)0xfffc < pbVar13);
      uVar10 = (uVar10 >> 3 | uVar10 << 0xd) + (uint)((undefined1 *)0xfffe < (undefined1 *)puVar1);
      uVar11 = uVar11 - 1;
      puVar1 = (undefined1 *)CONCAT22(uVar10 * 8 | uVar10 >> 0xd,(undefined1 *)puVar1 + 1);
      pbVar2 = (byte *)CONCAT22(uVar9 * 8 | uVar9 >> 0xd,pbVar13 + 3);
    } while( true );
  }
  do {
    if (param_1 == (undefined *)0x0) {
LAB_15a8_affd:
      bVar6 = *pbVar13 + 4;
      if (0xfb < *pbVar13) {
        bVar6 = 0xff;
      }
      bVar7 = pbVar13[1] + 4;
      if (0xfb < pbVar13[1]) {
        bVar7 = 0xff;
      }
      uVar10 = CONCAT11(bVar7 >> 3,pbVar13[2] + 4);
      if (0xfb < pbVar13[2]) {
        uVar10 = (uint)CONCAT31((uint3)(bVar7 >> 3),0xff);
      }
      uVar5 = *(undefined1 *)
               (CONCAT11((byte)(uVar10 >> 0xb) | bVar6 >> 1 & 0x7c,(char)(uVar10 >> 3)) + iVar12);
    }
    else {
      cVar4 = (*(code *)(undefined *)param_1)();
      if (cVar4 == '\0') goto LAB_15a8_affd;
      uVar5 = (undefined1)local_c;
    }
    *puVar14 = uVar5;
    if (uVar11 - 1 == 0) {
      return;
    }
    pbVar13 = pbVar13 + 3;
    puVar14 = puVar14 + 1;
    uVar11 = uVar11 - 1;
  } while( true );
}


