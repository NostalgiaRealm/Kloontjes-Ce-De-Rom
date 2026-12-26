
/* ==== FUN_1320_0084 @ 1320:0084 ==== 
 * signature: undefined __stdcall16far FUN_1320_0084(int param_1, int param_2, byte * param_3, undefined2 param_4, byte * param_5)
 * body: 1320:0084-1320:00b2;1320:00b4-1320:0168;1320:016a-1320:01b2;1320:01b4-1320:0262;1320:0264-1320:0309
 */

void __stdcall16far
FUN_1320_0084(int param_1,int param_2,byte *param_3,undefined2 param_4,byte *param_5)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  byte *pbVar10;
  undefined2 uVar11;
  bool bVar12;
  undefined4 local_a;
  byte local_4;
  
  pbVar4 = param_5;
  uVar11 = (undefined2)((ulong)param_5 >> 0x10);
  pbVar10 = (byte *)param_5 + 1;
  param_5 = (byte *)CONCAT22(uVar11,pbVar10);
  uVar6 = (uint)*pbVar4;
  bVar12 = true;
  bVar3 = false;
  bVar2 = false;
  if ((DAT_1628_0060 & 2) == 0) {
    bVar1 = false;
    local_a = (byte *)CONCAT22(uVar11,pbVar10);
    uVar9 = uVar6;
    if (param_2 != 0 || param_1 != 0) {
      do {
        pbVar4 = local_a;
        if (uVar9 == 0) break;
        local_a = (byte *)CONCAT22(local_a._2_2_,(byte *)local_a + 1);
        local_4 = *pbVar4;
        if (((local_4 & 0x80) != 0) && (DAT_1628_0b32 != 0)) {
          local_4 = *(byte *)((local_4 & 0x7f) + 0x1416);
        }
        bVar5 = FUN_12a8_1ae0(local_4);
        iVar7 = FUN_1320_005c(local_4);
        if ((iVar7 != 0) && (*(char *)(param_1 + (uint)bVar5 + -0x41) == '\0')) {
          if (bVar12) {
            bVar2 = true;
          }
          if ((((bVar5 != 0x41) && (bVar5 != 0x45)) && (bVar5 != 0x49)) &&
             ((bVar5 != 0x4f && (bVar5 != 0x55)))) {
            bVar3 = true;
          }
        }
        bVar12 = local_4 == 0x20;
        uVar9 = uVar9 - 1;
      } while (param_2 != 0 || param_1 != 0);
    }
  }
  else {
    bVar1 = true;
  }
  bVar12 = true;
  pbVar4 = param_5;
  while (uVar6 != 0) {
    uVar6 = uVar6 - 1;
    uVar11 = (undefined2)((ulong)pbVar4 >> 0x10);
    param_5._0_2_ = (byte *)pbVar4;
    pbVar10 = (byte *)param_5 + 1;
    param_5 = (byte *)CONCAT22(uVar11,pbVar10);
    local_4 = *pbVar4;
    if (local_4 == 0xc9) {
      pbVar10 = param_3 + 1;
      local_4 = 0x2e;
      *param_3 = 0x2e;
      param_3 = param_3 + 2;
      *pbVar10 = 0x2e;
    }
    else if ((local_4 == 0xd2) || (local_4 == 0xd3)) {
      local_4 = 0x22;
    }
    else if (local_4 == 0xaa) {
      *param_3 = 0x28;
      param_3[1] = 0x74;
      param_3[2] = 0x6d;
      local_4 = 0x29;
      param_3 = param_3 + 3;
    }
    else if (local_4 == 0x26) {
      if ((DAT_1628_0060 & 2) == 0) {
        *param_3 = 0x26;
        param_3 = param_3 + 1;
      }
      else if ((param_2 != 0 || param_1 != 0) && (iVar7 = FUN_1320_005c(*pbVar10), iVar7 != 0)) {
        bVar5 = FUN_12a8_1ae0(*param_5);
        *(undefined1 *)((uint)bVar5 + param_1 + -0x41) = 1;
      }
    }
    else if (((local_4 & 0x80) != 0) && (DAT_1628_0b32 != 0)) {
      local_4 = *(byte *)((local_4 & 0x7f) + 0x1416);
    }
    pbVar10 = param_3;
    if (((((!bVar1) && (param_2 != 0 || param_1 != 0)) &&
         (iVar7 = FUN_1320_005c(local_4), iVar7 != 0)) &&
        ((bVar5 = FUN_12a8_1ae0(local_4), bVar12 ||
         ((!bVar2 &&
          ((!bVar3 ||
           (((bVar5 != 0x41 && (bVar5 != 0x45)) &&
            ((bVar5 != 0x49 && ((bVar5 != 0x4f && (bVar5 != 0x55)))))))))))))) &&
       (pcVar8 = (char *)(param_1 + (uint)bVar5 + -0x41), *pcVar8 == '\0')) {
      *pcVar8 = '\x01';
      pbVar10 = param_3 + 1;
      *param_3 = 0x26;
      bVar1 = true;
    }
    param_3 = pbVar10 + 1;
    *pbVar10 = local_4;
    bVar12 = local_4 == 0x20;
    pbVar4 = param_5;
  }
  *param_3 = 0;
  return;
}


