
/* ==== FUN_1440_0bb6 @ 1440:0bb6 ==== 
 * signature: uint * __stdcall16far FUN_1440_0bb6(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1440:0bb6-1440:0bee;1440:0bf0-1440:0fc2
 */

uint * __stdcall16far FUN_1440_0bb6(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  uint extraout_DX;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined4 uVar10;
  long lVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined4 local_26;
  undefined4 local_22;
  undefined1 local_1e [4];
  undefined1 local_1a [4];
  long local_16;
  undefined1 local_12;
  undefined1 local_11;
  long local_10;
  undefined2 local_c;
  uint local_a;
  undefined2 local_8;
  uint *local_6;
  
  local_6 = (uint *)ZEXT24((uint *)local_6);
  local_16 = 0;
  local_c = 0;
  local_a = 0;
  local_10 = 0;
  local_11 = 0;
  local_12 = 0;
  local_8 = (uint)(byte)local_8;
  uVar2 = FUN_14b0_0000();
  if ((char)uVar2 != '\0') {
    uVar12 = (undefined1)unaff_SS;
    uVar13 = (undefined1)((uint)unaff_SS >> 8);
    FUN_15e0_e8d6((undefined2 *)CONCAT13(uVar13,CONCAT12(uVar12,local_1e)),
                  (undefined4 *)CONCAT13(uVar13,CONCAT12(uVar12,local_1a)));
    uVar3 = FUN_1070_038e(0);
    local_8 = CONCAT11((char)uVar3,(byte)local_8);
    local_6 = FUN_1120_09b8(0x82);
    uVar3 = (undefined2)((ulong)local_6 >> 0x10);
    FUN_1070_038e(local_8._1_1_);
    if (local_6 == (uint *)0x0) {
      lVar11 = CONCAT22(uVar3,0xff94);
    }
    else {
      iVar7 = FUN_13d0_0052(param_2);
      lVar11 = CONCAT22(uVar3,iVar7);
      if (iVar7 == 0) {
        uVar4 = (undefined2)((ulong)param_3 >> 0x10);
        iVar5 = (int)param_3;
        local_16 = *(long *)(iVar5 + 0x2a);
        lVar11 = CONCAT22(uVar3,iVar7);
        if (local_16 != 0) {
          *(undefined4 *)(iVar5 + 0x2a) = 0;
          *(byte *)(iVar5 + 0xd) = *(byte *)(iVar5 + 0xd) & 0xf7;
          local_26 = *(undefined4 *)(iVar5 + 0x18);
          local_22 = *(undefined4 *)(iVar5 + 0x1c);
          bVar1 = FUN_1050_1830(9,*(ulong *)(iVar5 + 0x20));
          if (bVar1) {
            local_22 = CONCAT22(local_22._2_2_,(undefined2)local_26);
          }
          bVar1 = FUN_1050_1830(0xb,*(ulong *)(iVar5 + 0x20));
          if (bVar1) {
            *(undefined1 *)((int)*(undefined4 *)local_6 + 0xb) = 1;
            uVar9 = FUN_1008_6efc();
            uVar8 = (undefined2)((ulong)*(undefined4 *)local_6 >> 0x10);
            iVar7 = (int)*(undefined4 *)local_6;
            *(undefined2 *)(iVar7 + 0xe) = uVar9;
            *(undefined2 *)(iVar7 + 0x10) = uVar3;
            uVar10 = FUN_13a8_0000(2,'\r',(uint)*(undefined4 *)(iVar5 + 0x20),
                                   (uint)((ulong)*(undefined4 *)(iVar5 + 0x20) >> 0x10));
            local_8 = (uint)((ulong)uVar10 >> 0x10);
            if (local_8 == 0) {
              if ((int)uVar10 == 1) {
                uVar3 = (undefined2)((ulong)*(undefined4 *)local_6 >> 0x10);
                iVar7 = (int)*(undefined4 *)local_6;
                *(undefined2 *)(iVar7 + 0xe) = 0;
                *(undefined2 *)(iVar7 + 0x10) = 0x100;
              }
              else if ((int)uVar10 == 2) {
                local_a = (uint)*(byte *)(iVar5 + 0x23);
                if (local_a == 0) {
                  local_a = 10;
                }
                uVar10 = FUN_15d8_536c(CONCAT13((char)((ulong)uVar10 >> 0x18),
                                                CONCAT12((char)((ulong)uVar10 >> 0x10),local_a)),
                                       (int)local_16,(int)((ulong)local_16 >> 0x10));
                uVar3 = (undefined2)((ulong)*(undefined4 *)local_6 >> 0x10);
                iVar7 = (int)*(undefined4 *)local_6;
                *(undefined2 *)(iVar7 + 0xe) = (int)uVar10;
                *(undefined2 *)(iVar7 + 0x10) = (int)((ulong)uVar10 >> 0x10);
              }
            }
          }
          local_11 = 1;
          local_8 = 0;
          local_12 = FUN_1050_1830(6,*(ulong *)(iVar5 + 0x20));
          if ((bool)local_12) {
            local_8 = FUN_14b0_06d6();
          }
          local_22 = CONCAT22(local_22._2_2_,(int)local_22 + local_8);
          FUN_1008_7000();
          FUN_15e0_e8fc(0,0,(int)*(undefined4 *)0x7864,
                        (uint *)((ulong)*(undefined4 *)0x7864 >> 0x10));
          local_10 = FUN_1440_1498(param_1,*(undefined4 *)0x7864,
                                   (int *)CONCAT13(uVar13,CONCAT12(uVar12,&local_26)));
          uVar2 = (uint)((ulong)local_10 >> 0x10) | (uint)local_10;
          if (uVar2 == 0) {
            uVar3 = FUN_1008_71c2();
            lVar11 = CONCAT22(uVar2,uVar3);
          }
          else {
            iVar7 = FUN_1008_7304();
            lVar11 = CONCAT22(uVar2,iVar7);
            if (iVar7 == 0) {
              lVar11 = FUN_14b0_014a();
              uVar3 = (undefined2)((ulong)lVar11 >> 0x10);
              if ((int)lVar11 == 0) {
                iVar7 = FUN_1008_732e();
                lVar11 = CONCAT22(uVar3,iVar7);
                if (iVar7 == 0) {
                  FUN_14b0_01c6();
                  uVar2 = extraout_DX;
                  if (*(char *)((int)*(undefined4 *)local_6 + 0xb) != '\0') {
                    FUN_1008_7224();
                  }
                  *(undefined4 *)((int)*(undefined4 *)local_6 + 0x70) = 0;
                  *(undefined4 *)((int)*(undefined4 *)local_6 + 0x74) = 0;
                  *(undefined4 *)((int)*(undefined4 *)local_6 + 0x6c) = 0;
                  *(int *)((int)*(undefined4 *)local_6 + 0x78) = param_1 + -5;
                  iVar7 = FUN_15d0_6e5a();
                  lVar11 = (ulong)uVar2 << 0x10;
                  uVar3 = (undefined2)((ulong)*(undefined4 *)local_6 >> 0x10);
                  iVar6 = (int)*(undefined4 *)local_6;
                  *(int *)(iVar6 + 0x7a) = iVar7;
                  *(uint *)(iVar6 + 0x7c) = uVar2;
                  *(undefined4 *)((int)*(undefined4 *)local_6 + 0x7e) =
                       *(undefined4 *)(iVar5 + 0x34);
                }
              }
            }
          }
        }
      }
    }
    uVar3 = (undefined2)((ulong)lVar11 >> 0x10);
    if ((int)lVar11 == 0) {
      *(long *)((int)*(undefined4 *)local_6 + 0x36) = local_16;
      *(long *)((int)*(undefined4 *)local_6 + 0x3a) = local_10;
      *(undefined4 *)((int)*(undefined4 *)local_6 + 2) = param_2;
      **(undefined2 **)local_6 = 0;
      *(undefined4 *)((int)*(undefined4 *)local_6 + 0x56) = *(undefined4 *)0x7864;
      *(undefined4 *)((int)*(undefined4 *)local_6 + 0x52) = 0;
      *(undefined1 *)((int)*(undefined4 *)local_6 + 9) = local_11;
      *(undefined1 *)((int)*(undefined4 *)local_6 + 10) = local_12;
      if (*(char *)((int)*(undefined4 *)local_6 + 0xb) == '\0') {
        uVar9 = (undefined2)((ulong)*(undefined4 *)local_6 >> 0x10);
        iVar7 = (int)*(undefined4 *)local_6;
        uVar4 = FUN_1008_6efc();
      }
      else {
        uVar9 = (undefined2)((ulong)*(undefined4 *)local_6 >> 0x10);
        iVar7 = (int)*(undefined4 *)local_6;
        uVar4 = *(undefined2 *)(iVar7 + 0xe);
        uVar3 = *(undefined2 *)(iVar7 + 0x10);
      }
      *(undefined2 *)(iVar7 + 0x12) = uVar4;
      *(undefined2 *)(iVar7 + 0x14) = uVar3;
      FUN_1440_127e((undefined4 *)(uint *)local_6,(int)((ulong)local_6 >> 0x10));
    }
    else {
      if (local_6 != (uint *)0x0) {
        FUN_1080_0d48((long *)(uint *)local_6,(int)((ulong)local_6 >> 0x10));
        local_6 = (uint *)0x0;
      }
      if (local_10 != 0) {
        FUN_14b0_037c(local_10);
      }
      if (local_16 != 0) {
        FUN_14b0_03fc((int)local_16,(int)((ulong)local_16 >> 0x10));
      }
    }
    FUN_15e0_e8fc(local_1e._0_2_,local_1e._2_2_,local_1a._0_2_,local_1a._2_2_);
    *(int *)0x4656 = (int)lVar11;
    return local_6;
  }
  return (uint *)0x0;
}


