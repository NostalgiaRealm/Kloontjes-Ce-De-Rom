
/* ==== FUN_1608_1a60 @ 1608:1a60 ==== 
 * signature: uint __stdcall16far FUN_1608_1a60(uint * param_1, byte * param_2)
 * body: 1608:1a60-1608:1b16;1608:1b18-1608:1bb4;1608:1bb6-1608:1bbc;1608:1bbe-1608:1bc4;1608:1bc6-1608:1bcc;1608:1bce-1608:1c22;1608:1c24-1608:1c4b
 */

uint __stdcall16far FUN_1608_1a60(uint *param_1,byte *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  byte *pbVar8;
  byte local_11c [262];
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  uint local_c;
  uint local_a;
  byte *local_8;
  undefined2 uVar9;
  
  _local_8 = (byte *)CONCAT22(unaff_SS,local_11c + 1);
  if (*param_2 == 0xff) {
    uVar4 = 0xffff;
    pbVar6 = (byte *)param_2;
    do {
      pbVar6 = pbVar6 + 1;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
    } while (*pbVar6 != 0);
    uVar4 = ~uVar4 - 1;
    local_c = uVar4;
  }
  else {
    uVar4 = (uint)*param_2;
  }
  local_a = 0;
  local_e = 0;
  local_12 = 0;
  local_16 = 0;
  local_14 = 0;
  if (1 < (int)(uVar4 + 2)) {
    iVar7 = 1;
    pbVar6 = local_11c + 1;
    local_10 = uVar4 + 2;
    do {
      iVar3 = ISDBCSLEADBYTE(unaff_CS,((byte *)param_2)[iVar7]);
      pbVar8 = _local_8;
      uVar9 = (undefined2)((ulong)_local_8 >> 0x10);
      uVar2 = uVar9;
      _local_8 = pbVar8;
      if (iVar3 == 0) {
        if (local_e == 0) {
          if ((((byte *)param_2)[iVar7] == 0x2d) && (local_12 != 0)) {
            local_a = local_a | 0x800;
          }
          else if (local_12 == 0) {
            if ((((byte *)param_2)[iVar7] == 0xaf) && (local_14 != 0)) {
              local_a = local_a | 8;
            }
            else if (local_16 == 0) {
              pbVar5 = pbVar6 + 1;
              *pbVar6 = ((byte *)param_2)[iVar7];
              goto LAB_1608_1b8a;
            }
          }
          else {
            local_a = local_a | 3;
          }
          pbVar5 = pbVar6 + -1;
        }
        else {
          *param_1 = (uint)((byte *)param_2)[iVar7];
          pbVar8 = FUN_1608_19e8(((byte *)param_2)[iVar7],(undefined2 *)(pbVar6 + -1),uVar2);
          pbVar5 = (byte *)pbVar8;
          _local_8 = (byte *)CONCAT22((int)((ulong)pbVar8 >> 0x10),local_8);
        }
LAB_1608_1b8a:
        bVar1 = ((byte *)param_2)[iVar7];
        if (bVar1 == 0x3c) {
          local_16 = 1;
        }
        else if (bVar1 < 0x3d) {
          if (bVar1 == 0x21) {
            local_14 = 1;
          }
          else if (bVar1 == 0x28) {
            local_12 = 1;
          }
          else {
            if (bVar1 != 0x2f) goto LAB_1608_1ba5;
            local_e = 1;
          }
        }
        else {
LAB_1608_1ba5:
          local_e = 0;
          local_12 = 0;
          local_16 = 0;
          local_14 = 0;
        }
        iVar7 = iVar7 + 1;
      }
      else {
        if (local_e == 0) {
          *pbVar6 = ((byte *)param_2)[iVar7];
          pbVar5 = pbVar6 + 2;
          pbVar6[1] = ((byte *)param_2)[iVar7 + 1];
        }
        else {
          *param_1 = *(uint *)((byte *)param_2 + iVar7);
          pbVar5 = pbVar6;
        }
        iVar7 = iVar7 + 2;
        local_e = 0;
        local_12 = 0;
        local_16 = 0;
        local_14 = 0;
      }
      pbVar6 = pbVar5;
      unaff_CS = 0x1778;
    } while (iVar7 < local_10);
    uVar9 = (undefined2)((ulong)_local_8 >> 0x10);
    _local_8 = (byte *)CONCAT22(uVar9,pbVar5);
  }
  if (local_12 != 0) {
    local_a = local_a | 3;
    uVar9 = (undefined2)((ulong)_local_8 >> 0x10);
    _local_8 = (byte *)CONCAT22(uVar9,local_8 + -1);
  }
  *_local_8 = 0;
  pbVar6 = local_11c;
  uVar4 = 0xffff;
  do {
    pbVar6 = pbVar6 + 1;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
  } while (*pbVar6 != 0);
  local_11c[~uVar4] = 0;
  pbVar6 = local_11c;
  uVar4 = 0xffff;
  do {
    pbVar6 = pbVar6 + 1;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
  } while (*pbVar6 != 0);
  if (~uVar4 - 1 < 0x100) {
    pbVar6 = local_11c;
    iVar7 = -1;
    do {
      pbVar6 = pbVar6 + 1;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
    } while (*pbVar6 != 0);
    local_11c[0] = ~(byte)iVar7 - 1;
  }
  else {
    local_11c[0] = 0xff;
  }
  FUN_1170_05a2((undefined2 *)(byte *)param_2,param_2._2_2_,local_11c,unaff_SS);
  return local_a;
}


