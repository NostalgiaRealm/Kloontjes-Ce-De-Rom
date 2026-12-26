
/* ==== FUN_1600_01d2 @ 1600:01d2 ==== 
 * signature: undefined __stdcall16far FUN_1600_01d2(undefined2 * param_1, long param_2)
 * body: 1600:01d2-1600:032c;1600:032e-1600:0342;1600:0344-1600:0366;1600:0368-1600:0394;1600:0396-1600:03a8;1600:03aa-1600:03ce;1600:03d0-1600:04b6;1600:04b8-1600:04e8;1600:04ea-1600:04fc;1600:04fe-1600:0542;1600:0544-1600:054e;1600:0550-1600:0562;1600:0564-1600:0576;1600:0578-1600:058a;1600:058c-1600:0596;1600:0598-1600:05c2;1600:05c4-1600:05e4;1600:05e6-1600:0606;1600:0608-1600:0634;1600:0636-1600:065b
 */

void __stdcall16far FUN_1600_01d2(undefined2 *param_1,long param_2)

{
  byte *pbVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  bool bVar6;
  undefined2 uVar7;
  long *plVar8;
  int iVar9;
  undefined2 in_DX;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined2 unaff_SS;
  long lVar12;
  undefined1 local_4a [38];
  undefined2 *local_24;
  undefined4 local_20 [3];
  uint local_14;
  int local_12;
  int local_10;
  long local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar7 = DAT_1628_1de0;
  bVar6 = param_1 != (undefined2 *)0x0;
  local_6 = (undefined2 *)CONCAT13(bVar6,(undefined3)local_6);
  if (param_2 == 0x5f) {
    if (param_1 != (undefined2 *)0x0) {
      FUN_14d8_001e();
      return;
    }
    FUN_14d8_0024();
    return;
  }
  if (param_2 != 0x1b) {
    if (param_2 != 0x62) {
      if (param_2 == 4) {
        if (*(char *)0x784e == '\0') {
          return;
        }
        local_24 = param_1;
        uVar2 = *(undefined2 *)0x77f0;
        uVar5 = *(undefined2 *)0x77f2;
        *(int *)0x77f0 = (int)local_4a;
        *(undefined2 *)0x77f2 = unaff_SS;
        local_6._2_2_ = uVar5;
        plVar8 = FUN_1010_0000((undefined4 *)&local_12,0xd508,0xffff);
        local_e = *plVar8;
        local_a = local_e;
        FUN_12d8_117c(local_e);
        uVar7 = DAT_1628_1de0;
        *(undefined2 *)0x77f0 = uVar2;
        *(undefined2 *)0x77f2 = local_6._2_2_;
        return;
      }
      if (param_2 == 6) {
        plVar8 = FUN_1198_0bd2(&local_a);
        lVar12 = *plVar8;
        local_e = lVar12;
        local_6 = (undefined2 *)lVar12;
      }
      else {
        if (param_2 != 0xb) {
          if (param_2 == 5) {
            if (param_1 != (undefined2 *)0x0) {
              FUN_15d0_9fd2();
              return;
            }
            FUN_15d0_9fd8();
            return;
          }
          if (param_2 == 7) {
            *(bool *)((int)*(undefined4 *)0x4660 + 0x5f32) = bVar6;
            return;
          }
          if (param_2 == 0x1c) {
            puVar10 = (undefined4 *)*param_1;
            uVar7 = ((undefined2 *)param_1)[1];
            puVar11 = local_20;
            for (iVar9 = 3; iVar9 != 0; iVar9 = iVar9 + -1) {
              puVar4 = puVar11;
              puVar11 = puVar11 + 1;
              puVar3 = puVar10;
              puVar10 = puVar10 + 1;
              *puVar4 = *puVar3;
            }
            return;
          }
          if (param_2 == 0xc) {
            FUN_1108_00cc(bVar6);
            return;
          }
          if (param_2 == 0xe) {
            DAT_1628_2722 = bVar6;
            return;
          }
          if (param_2 == 0x28) {
            *(bool *)0x467a = bVar6;
            return;
          }
          if (param_2 == 0x2a) {
            DAT_1628_2732 = param_1;
            return;
          }
          if (param_2 == 0x2b) {
            DAT_1628_272e = param_1;
            return;
          }
          if (param_2 == 0x2c) {
            DAT_1628_272a = param_1;
            return;
          }
          if (param_2 == 0x34) {
            if (param_1 == (undefined2 *)0x1) {
              *(undefined1 *)0x463b = 1;
            }
            if (param_1 != (undefined2 *)0x2) {
              return;
            }
            *(undefined1 *)0x463a = 1;
            return;
          }
          if (param_2 == 0x35) {
            if (param_1 == (undefined2 *)0x1) {
              *(undefined1 *)0x463b = 0;
            }
            if (param_1 != (undefined2 *)0x2) {
              return;
            }
            *(undefined1 *)0x463a = 0;
            return;
          }
          if (param_2 == 0x3a) {
            FUN_1190_0456();
            FUN_15e0_ebe0((long)param_1,&DAT_1620_784e);
            return;
          }
          if (param_2 == 0x3b) {
            *(undefined4 *)0x782e = param_1;
            *(undefined4 *)0x782a = param_1;
            return;
          }
          if (param_2 == 0x43) {
            *(bool *)0x45d7 = bVar6;
            return;
          }
          if (param_2 == 0x45) {
            if (DAT_1628_26b4 == (long *)0x0) {
              return;
            }
            FUN_15e0_6c4c(DAT_1628_26b4);
            return;
          }
          if (param_2 == 0x46) {
            DAT_1628_2851 = param_1 == (undefined2 *)0x0;
            if (param_1 != (undefined2 *)0x0) {
              return;
            }
            FUN_14d0_05f6();
            return;
          }
          if (param_2 == 0x47) {
            if (param_1 == (undefined2 *)0x0) {
              pbVar1 = (byte *)((int)*(undefined4 *)0x4660 + 0x546a);
              *pbVar1 = *pbVar1 | 0x20;
              return;
            }
            pbVar1 = (byte *)((int)*(undefined4 *)0x4660 + 0x546a);
            *pbVar1 = *pbVar1 & 0xdf;
            return;
          }
          if (param_2 == 0x4a) {
            FUN_1610_1ae0(param_1 != (undefined2 *)0x0);
            return;
          }
          if (param_2 == 0x4e) {
            FUN_1560_001a(param_1);
            return;
          }
          if (param_2 == 0x4f) {
            FUN_1560_002a(param_1);
            return;
          }
          if (param_2 == 0x50) {
            FUN_1610_1ad2(param_1 != (undefined2 *)0x0);
            return;
          }
          if (param_2 == 0x51) {
            *(bool *)0x7834 = bVar6;
            return;
          }
          if (param_2 == 0x52) {
            FUN_1610_1ab2(param_1 != (undefined2 *)0x0);
            return;
          }
          if (param_2 == 0x53) {
            FUN_1610_1ac0(param_1 == (undefined2 *)0x0);
            return;
          }
          if (param_2 == 0x54) {
            FUN_1038_0580(param_1 != (undefined2 *)0x0);
            if (param_1 == (undefined2 *)0x0) {
              return;
            }
            FUN_1100_026c();
            return;
          }
          if (param_2 == 0x56) {
            FUN_1560_003a(param_1 != (undefined2 *)0x0);
            return;
          }
          if (param_2 != 0x3c) {
            return;
          }
          *(bool *)0x83af = bVar6;
          return;
        }
        lVar12 = *(long *)0x77f8;
      }
      FUN_12d8_117c(lVar12);
      return;
    }
    local_14 = (uint)param_1._2_1_ * 0x101;
    local_12 = ((uint)(undefined2 *)param_1 >> 8) * 0x101;
    local_10 = (uint)(byte)param_1 * 0x101;
    uVar7 = FUN_1018_03bc();
    local_a._2_2_ = in_DX;
    FUN_1018_0392(*(undefined4 *)0x77ec);
    local_6 = (undefined2 *)FUN_1048_0238((uint *)CONCAT22(unaff_SS,&local_14));
    FUN_1018_0392(CONCAT22(local_a._2_2_,uVar7));
    param_1._0_2_ = (undefined2 *)local_6;
  }
  *(undefined2 *)((int)DAT_1628_2592 + 0x7f2) = (undefined2 *)param_1;
  return;
}


