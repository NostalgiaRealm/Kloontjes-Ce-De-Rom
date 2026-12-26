
/* ==== FUN_1000222d @ 1000222d ==== 
 * signature: int __stdcall FUN_1000222d(int * param_1, int * param_2)
 * body: 1000222d-100025fb
 */

int FUN_1000222d(int *param_1,int *param_2)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  ushort *puVar10;
  ushort *puVar11;
  ushort *puVar12;
  int iVar13;
  int local_38;
  uint local_30;
  uint local_2c;
  int local_20;
  ushort local_18;
  int *local_10;
  ushort local_a;
  ushort local_8;
  ushort local_6;
  
  puVar10 = (ushort *)0x0;
  local_20 = 0;
  local_10 = (int *)0x0;
  iVar13 = param_1[3];
  iVar3 = param_1[5];
  iVar6 = 0;
  if (param_1[8] == 0) {
LAB_1000226d:
    puVar12 = (ushort *)((int)param_1 + iVar6 * 2 + 0x24);
    iVar6 = (**(code **)**(undefined4 **)(param_1[1] + 8))
                      (*(undefined4 **)(param_1[1] + 8),&DAT_100171c8,&local_10);
    if (iVar6 == 0) {
      iVar6 = (**(code **)(*local_10 + 0x20))(local_10,param_1[6]);
      iVar7 = (**(code **)(*local_10 + 0x18))(local_10,param_1[6]);
      puVar10 = (ushort *)((iVar6 - param_1[7]) + iVar7);
      while (iVar13 != 0) {
        param_1[8] = (int)puVar12 + (-0x24 - (int)param_1) >> 1;
        iVar6 = (**(code **)(*param_1 + 0x20))(param_1);
        if (iVar6 != 0) goto LAB_100025b8;
        puVar12 = (ushort *)((int)param_1 + param_1[8] * 2 + 0x24);
        if (param_1[8] != 0) break;
        puVar11 = puVar10;
        if (param_1[7] == 0) {
          (**(code **)(*local_10 + 0x24))(local_10,param_1[6]);
          puVar10 = (ushort *)(**(code **)(*local_10 + 0x20))(local_10,param_1[6]);
          iVar6 = (**(code **)(*local_10 + 0x18))(local_10,param_1[6]);
          param_1[7] = iVar6;
          iVar6 = (**(code **)(*param_2 + 0x14))(param_2,puVar10,param_1[7],param_1 + 7);
          if (iVar6 != 0) goto LAB_100025b8;
          puVar11 = puVar10;
          if (param_1[7] == 0) break;
        }
        iVar13 = iVar13 - iVar3;
        iVar6 = iVar3 + -8;
        local_a = (ushort)(byte)puVar11[1];
        puVar10 = puVar11 + 2;
        iVar7 = param_1[7];
        local_6 = *puVar11;
        param_1[7] = iVar7 + -4;
        if (0x58 < local_a) {
          local_20 = -0x7ffbffff;
          goto LAB_100025bb;
        }
        uVar4 = *puVar10;
        puVar10 = puVar11 + 4;
        uVar9 = (uint)uVar4;
        uVar5 = puVar11[3];
        local_8 = (ushort)(byte)uVar5;
        param_1[7] = iVar7 + -8;
        if (0x58 < (byte)uVar5) {
          local_20 = -0x7ffbffff;
          goto LAB_100025bb;
        }
        *puVar12 = local_6;
        puVar12[1] = uVar4;
        puVar12 = puVar12 + 2;
        param_1[7] = param_1[7] - iVar6;
        while (iVar6 != 0) {
          iVar6 = iVar6 + -8;
          local_30 = ((uint)*(byte *)((int)puVar10 + 3) << 0x10 | (uint)*(byte *)((int)puVar10 + 1))
                     << 8 | (uint)(byte)puVar10[1] << 0x10 | (uint)(byte)*puVar10;
          local_38 = 8;
          local_2c = ((uint)*(byte *)((int)puVar10 + 7) << 0x10 | (uint)*(byte *)((int)puVar10 + 5))
                     << 8 | (uint)(byte)puVar10[3] << 0x10 | (uint)(byte)puVar10[2];
          puVar10 = puVar10 + 4;
          do {
            local_18 = (ushort)local_30 & 0xf;
            sVar2 = *(short *)(&DAT_10017058 + (short)local_a * 2);
            iVar7 = (int)(sVar2 >> 3);
            if ((local_30 & 4) != 0) {
              iVar7 = iVar7 + sVar2;
            }
            if ((local_30 & 2) != 0) {
              iVar7 = iVar7 + (sVar2 >> 1);
            }
            if ((local_30 & 1) != 0) {
              iVar7 = iVar7 + (sVar2 >> 2);
            }
            if ((local_30 & 8) != 0) {
              iVar7 = -iVar7;
            }
            iVar7 = iVar7 + (short)local_6;
            iVar8 = iVar7;
            if (((short)iVar7 != iVar7) && (iVar8 = 0x8000, -0x8001 < iVar7)) {
              iVar8 = 0x7fff;
            }
            local_6 = (ushort)iVar8;
            local_a = *(short *)(&DAT_10017038 + (short)local_18 * 2) + local_a;
            if ((short)local_a < 0) {
              local_a = 0;
            }
            else if (0x58 < (short)local_a) {
              local_a = 0x58;
            }
            local_18 = (ushort)local_2c & 0xf;
            sVar2 = *(short *)(&DAT_10017058 + (short)local_8 * 2);
            iVar7 = (int)(sVar2 >> 3);
            if ((local_2c & 4) != 0) {
              iVar7 = iVar7 + sVar2;
            }
            if ((local_2c & 2) != 0) {
              iVar7 = iVar7 + (sVar2 >> 1);
            }
            if ((local_2c & 1) != 0) {
              iVar7 = iVar7 + (sVar2 >> 2);
            }
            if ((local_2c & 8) != 0) {
              iVar7 = -iVar7;
            }
            uVar1 = (short)uVar9 + iVar7;
            uVar9 = uVar1;
            if (((int)(short)uVar1 != uVar1) && (uVar9 = 0x8000, -0x8001 < (int)uVar1)) {
              uVar9 = 0x7fff;
            }
            local_8 = *(short *)(&DAT_10017038 + (short)local_18 * 2) + local_8;
            if ((short)local_8 < 0) {
              local_8 = 0;
            }
            else if (0x58 < (short)local_8) {
              local_8 = 0x58;
            }
            local_2c = local_2c >> 4;
            *puVar12 = local_6;
            local_30 = local_30 >> 4;
            puVar12[1] = (ushort)uVar9;
            puVar12 = puVar12 + 2;
            local_38 = local_38 + -1;
          } while (local_38 != 0);
        }
      }
      iVar13 = (int)puVar12 + (-0x24 - (int)param_1) >> 1;
      param_1[8] = iVar13;
      if ((iVar13 == 0) || (iVar6 = (**(code **)(*param_1 + 0x20))(param_1), iVar6 == 0))
      goto LAB_100025bb;
    }
  }
  else {
    iVar6 = (**(code **)(*param_1 + 0x20))(param_1);
    if (iVar6 == 0) {
      iVar6 = param_1[8];
      goto LAB_1000226d;
    }
  }
LAB_100025b8:
  local_20 = iVar6;
LAB_100025bb:
  if (puVar10 != (ushort *)0x0) {
    (**(code **)(*local_10 + 0x24))(local_10,param_1[6]);
  }
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  return local_20;
}


