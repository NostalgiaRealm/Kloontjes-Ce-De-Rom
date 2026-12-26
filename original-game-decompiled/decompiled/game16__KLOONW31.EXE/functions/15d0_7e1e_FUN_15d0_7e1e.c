
/* ==== FUN_15d0_7e1e @ 15d0:7e1e ==== 
 * signature: undefined __stdcall16far FUN_15d0_7e1e(void)
 * body: 15d0:7e1e-15d0:7ece;15d0:7ed0-15d0:7fda;15d0:7fdc-15d0:801a;15d0:801c-15d0:80a0
 */

void __stdcall16far FUN_15d0_7e1e(void)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  char *pcVar4;
  byte bVar5;
  int iVar6;
  uint extraout_DX;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined2 unaff_SS;
  bool bVar14;
  int *in_stack_00000014;
  int iStack0018;
  undefined2 uStack001a;
  undefined4 local_34;
  long local_30;
  long local_2c;
  long local_28;
  int local_24 [4];
  int local_1c;
  int local_1a;
  int local_18;
  int local_16;
  uint local_14;
  uint local_12;
  undefined4 local_10;
  uint local_c;
  undefined4 local_a;
  uint local_6;
  uint local_4;
  
  FUN_1010_09b2(local_24,unaff_SS,(int *)0x34c8,(uint *)&UINT_1628_1620,(int *)in_stack_00000014,
                (int)((ulong)in_stack_00000014 >> 0x10));
  uVar3 = FUN_1010_09b2((int *)0x783e,(uint *)&UINT_1628_1620,(int *)0x7850,(uint *)&UINT_1628_1620,
                        local_24,unaff_SS);
  if ((char)uVar3 != '\0') {
    local_18 = (int)DAT_1620_783e;
    local_1a = *(int *)0x7840;
    local_1c = *(int *)0x7842;
    local_16 = *(int *)0x7844;
    local_14 = 0;
    local_12 = 0;
    puVar13 = &local_34;
    puVar11 = (undefined4 *)register0x00000010;
    for (iVar6 = 4; puVar11 = puVar11 + 1, iVar6 != 0; iVar6 = iVar6 + -1) {
      puVar2 = puVar13;
      puVar13 = puVar13 + 1;
      *puVar2 = *puVar11;
    }
    FUN_1018_05fe((undefined2 *)0x783e,(uint *)&UINT_1628_1620);
    uVar3 = (undefined2)((ulong)_iStack0018 >> 0x10);
    pcVar4 = (char *)((int)_iStack0018 + 0x1b60);
    local_10 = (char *)CONCAT22(uVar3,pcVar4);
    local_a = (int *)CONCAT22(uVar3,(int *)((int)_iStack0018 + 0x1f30));
    local_c = 0x7d;
    uVar12 = 0x7d;
    uVar7 = extraout_DX;
    do {
      if (uVar12 < 0x80) {
        uVar7 = 1;
        uVar10 = 0;
        bVar5 = (byte)uVar12 & 0x1f;
        if ((uVar12 & 0x1f) != 0) {
          do {
            bVar14 = CARRY2(uVar7,uVar7);
            uVar7 = uVar7 * 2;
            uVar10 = uVar10 * 2 + (uint)bVar14;
            bVar5 = bVar5 - 1;
          } while (bVar5 != 0);
        }
        uVar9 = (uVar12 & 0xffe7) >> 3;
        uVar10 = uVar10 & *(uint *)((int)&local_34 + uVar9 + 2) |
                 uVar7 & *(uint *)((int)&local_34 + uVar9);
        local_4 = (uint)(uVar10 != 0);
      }
      else {
        local_4 = 0;
        uVar10 = uVar7;
      }
      uVar7 = uVar10;
      if (local_4 != 0) {
        if (local_12 == 0) {
          local_12 = uVar12;
        }
        uVar3 = (undefined2)((ulong)local_a >> 0x10);
        piVar8 = (int *)local_a;
        if (((((local_1c <= piVar8[2]) && (*local_a <= local_18)) && (piVar8[1] <= local_1a)) &&
            ((local_16 <= piVar8[3] && ((pcVar4[0x16] & 0x10U) == 0)))) &&
           (((pcVar4[1] & 0x3fU) == 0 && (*pcVar4 == '\x10')))) {
          local_6 = FUN_1010_01b6(*(undefined4 *)(pcVar4 + 4));
          local_4 = uVar10;
          uVar7 = uVar10 | local_6;
          if (((uVar7 != 0) && ((*(byte *)(local_6 + 0xd) & 8) != 0)) &&
             (uVar9 = uVar12, *(char *)(local_6 + 0xe) == '\x01')) break;
        }
        if (uVar12 < 0x80) {
          uVar10 = 1;
          uVar7 = 0;
          bVar5 = (byte)uVar12 & 0x1f;
          if ((uVar12 & 0x1f) != 0) {
            do {
              bVar14 = CARRY2(uVar10,uVar10);
              uVar10 = uVar10 * 2;
              uVar7 = uVar7 * 2 + (uint)bVar14;
              bVar5 = bVar5 - 1;
            } while (bVar5 != 0);
          }
          uVar7 = ~uVar7;
          uVar9 = (uVar12 & 0xffe7) >> 3;
          puVar1 = (uint *)((int)&local_34 + uVar9);
          *puVar1 = *puVar1 & ~uVar10;
          puVar1 = (uint *)((int)&local_34 + uVar9 + 2);
          *puVar1 = *puVar1 & uVar7;
        }
        if ((((local_34 == 0) && (local_30 == 0)) && (local_2c == 0)) &&
           (uVar9 = local_14, local_28 == 0)) break;
      }
      pcVar4 = pcVar4 + -0x18;
      local_a = (int *)CONCAT22(local_a._2_2_,(int *)local_a + -4);
      uVar12 = uVar12 - 1;
      uVar9 = local_14;
    } while (5 < uVar12);
    if (uVar9 == 0) {
      uVar9 = 6;
      FUN_1048_0d6c((int *)&DAT_1620_783e);
    }
    piVar8 = (int *)(uVar9 * 8 + iStack0018 + 0x1b48);
    local_a._2_2_ = uStack001a;
    local_c = uVar9;
    if (uVar9 <= local_12) {
      do {
        if (uVar9 < 0x80) {
          uVar12 = 1;
          uVar7 = 0;
          bVar5 = (byte)uVar9 & 0x1f;
          if ((uVar9 & 0x1f) != 0) {
            do {
              bVar14 = CARRY2(uVar12,uVar12);
              uVar12 = uVar12 * 2;
              uVar7 = uVar7 * 2 + (uint)bVar14;
              bVar5 = bVar5 - 1;
            } while (bVar5 != 0);
          }
          uVar10 = (uVar9 & 0xffe7) >> 3;
          local_4 = (uint)((uVar7 & *(uint *)(&stack0x0006 + uVar10)) != 0 ||
                          (uVar12 & *(uint *)(&stack0x0004 + uVar10)) != 0);
        }
        else {
          local_4 = 0;
        }
        if (((local_4 != 0) && (local_18 <= piVar8[2])) &&
           ((*piVar8 <= local_1c && ((piVar8[1] <= local_16 && (local_1a <= piVar8[3])))))) {
          FUN_15d0_79d8(_iStack0018,uVar9);
        }
        piVar8 = piVar8 + 4;
        uVar9 = uVar9 + 1;
      } while (uVar9 <= local_12);
    }
    FUN_1040_0330((int *)0x783e,(uint *)&UINT_1628_1620);
  }
  return;
}


