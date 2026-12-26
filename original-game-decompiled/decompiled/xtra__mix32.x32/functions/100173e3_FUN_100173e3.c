
/* ==== FUN_100173e3 @ 100173e3 ==== 
 * signature: undefined __cdecl FUN_100173e3(int * param_1, int * param_2)
 * body: 100173e3-10017622
 */

void __cdecl FUN_100173e3(int *param_1,int *param_2)

{
  uint *puVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  short sVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  undefined4 local_24;
  short local_20 [4];
  int local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  ushort local_6;
  
  local_24._0_1_ = 0;
  local_24._1_1_ = 0;
  local_24._2_2_ = 0;
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = 0;
  local_20[3] = 0;
  uVar6 = *(ushort *)((int)param_1 + 10) & 0x7fff;
  uVar3 = *(ushort *)((int)param_2 + 10) & 0x7fff;
  local_c = CONCAT22(local_c._2_2_,*(ushort *)((int)param_2 + 10) ^ *(ushort *)((int)param_1 + 10))
            & 0xffff8000;
  local_6 = uVar6 + uVar3;
  if (((0x7ffe < uVar6) || (0x7ffe < uVar3)) || (0xbffd < local_6)) goto LAB_100175f8;
  if (local_6 < 0x3fc0) {
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  if (((uVar6 == 0) && (local_6 = local_6 + 1, (param_1[2] & 0x7fffffffU) == 0)) &&
     ((param_1[1] == 0 && (*param_1 == 0)))) {
    *(undefined2 *)((int)param_1 + 10) = 0;
    return;
  }
  if (((uVar3 == 0) && (local_6 = local_6 + 1, (param_2[2] & 0x7fffffffU) == 0)) &&
     ((param_2[1] == 0 && (*param_2 == 0)))) {
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  local_10 = 0;
  local_18 = 0;
  do {
    iVar4 = 8;
    iVar7 = local_18 * 2;
    local_14 = 5 - local_18;
    if (0 < 5 - local_18) {
      puVar1 = (uint *)((int)&local_24 + local_10);
      do {
        iVar2 = FUN_100164ce(*puVar1,(uint)*(ushort *)(iVar4 + (int)param_2) *
                                     (uint)*(ushort *)(iVar7 + (int)param_1),puVar1);
        if (iVar2 != 0) {
          *(short *)((int)local_20 + local_10) = *(short *)((int)local_20 + local_10) + 1;
        }
        iVar7 = iVar7 + 2;
        iVar4 = iVar4 + -2;
        local_14 = local_14 + -1;
      } while (local_14 != 0);
    }
    local_10 = local_10 + 2;
    local_18 = local_18 + 1;
  } while (local_18 < 5);
  local_6 = local_6 + 0xc002;
  if ((short)local_6 < 1) {
LAB_10017550:
    local_6 = local_6 - 1;
    uVar8 = local_c;
    if ((short)local_6 < 0) {
      sVar5 = -local_6;
      local_6 = 0;
      do {
        if (((byte)local_24 & 1) != 0) {
          uVar8 = uVar8 + 1;
        }
        FUN_1001658d(&local_24);
        sVar5 = sVar5 + -1;
      } while (sVar5 != 0);
    }
    if (uVar8 != 0) {
      local_24._0_1_ = (byte)local_24 | 1;
    }
  }
  else {
    do {
      if ((local_20[3] & 0x8000U) != 0) break;
      ___shl_12(&local_24);
      local_6 = local_6 - 1;
    } while (0 < (short)local_6);
    if ((short)local_6 < 1) goto LAB_10017550;
  }
  iVar4 = CONCAT22(local_20[2],local_20[1]);
  iVar7 = CONCAT22(local_20[0],local_24._2_2_);
  if (0x8000 < CONCAT11(local_24._1_1_,(byte)local_24)) {
    if (CONCAT22(local_20[0],local_24._2_2_) == -1) {
      iVar7 = 0;
      if (CONCAT22(local_20[2],local_20[1]) == -1) {
        if (local_20[3] == 0xffff) {
          local_20[3] = 0x8000;
          local_6 = local_6 + 1;
          iVar4 = 0;
          iVar7 = 0;
        }
        else {
          local_20[3] = local_20[3] + 1;
          iVar4 = 0;
          iVar7 = 0;
        }
      }
      else {
        iVar4 = CONCAT22(local_20[2],local_20[1]) + 1;
      }
    }
    else {
      iVar7 = CONCAT22(local_20[0],local_24._2_2_) + 1;
      iVar4 = CONCAT22(local_20[2],local_20[1]);
    }
  }
  local_20[0] = (short)((uint)iVar7 >> 0x10);
  local_24._2_2_ = (undefined2)iVar7;
  local_20[2] = (short)((uint)iVar4 >> 0x10);
  local_20[1] = (short)iVar4;
  if (local_6 < 0x7fff) {
    *(undefined2 *)param_1 = local_24._2_2_;
    *(uint *)((int)param_1 + 2) = CONCAT22(local_20[1],local_20[0]);
    *(uint *)((int)param_1 + 6) = CONCAT22(local_20[3],local_20[2]);
    *(ushort *)((int)param_1 + 10) = local_6 | (ushort)local_c;
    return;
  }
LAB_100175f8:
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = (-(uint)((ushort)local_c == 0) & 0x80000000) - 0x8000;
  return;
}


