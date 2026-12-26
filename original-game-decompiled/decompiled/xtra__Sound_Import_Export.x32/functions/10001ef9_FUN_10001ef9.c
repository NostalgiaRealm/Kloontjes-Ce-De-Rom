
/* ==== FUN_10001ef9 @ 10001ef9 ==== 
 * signature: int __stdcall FUN_10001ef9(int * param_1, int * param_2)
 * body: 10001ef9-1000222c
 */

int FUN_10001ef9(int *param_1,int *param_2)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  ushort uVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  ushort *puVar12;
  ushort *puVar13;
  ushort *puVar14;
  int local_1c;
  ushort local_10;
  int *local_c;
  ushort local_6;
  
  puVar13 = (ushort *)0x0;
  local_1c = 0;
  local_c = (int *)0x0;
  uVar2 = param_1[3];
  uVar3 = param_1[5];
  iVar8 = 0;
  if (param_1[8] == 0) {
LAB_10001f39:
    puVar12 = (ushort *)((int)param_1 + iVar8 * 2 + 0x24);
    iVar8 = (**(code **)**(undefined4 **)(param_1[1] + 8))
                      (*(undefined4 **)(param_1[1] + 8),&DAT_100171c8,&local_c);
    if (iVar8 == 0) {
      iVar8 = (**(code **)(*local_c + 0x20))(local_c,param_1[6]);
      iVar9 = (**(code **)(*local_c + 0x18))(local_c,param_1[6]);
      puVar13 = (ushort *)((iVar8 - param_1[7]) + iVar9);
      while (3 < uVar2) {
        param_1[8] = (int)puVar12 + (-0x24 - (int)param_1) >> 1;
        iVar8 = (**(code **)(*param_1 + 0x20))(param_1);
        if (iVar8 != 0) goto LAB_100021f2;
        puVar12 = (ushort *)((int)param_1 + param_1[8] * 2 + 0x24);
        if (param_1[8] != 0) break;
        puVar14 = puVar13;
        if (param_1[7] == 0) {
          (**(code **)(*local_c + 0x24))(local_c,param_1[6]);
          puVar13 = (ushort *)(**(code **)(*local_c + 0x20))(local_c,param_1[6]);
          iVar8 = (**(code **)(*local_c + 0x18))(local_c,param_1[6]);
          param_1[7] = iVar8;
          iVar8 = (**(code **)(*param_2 + 0x14))(param_2,puVar13,param_1[7],param_1 + 7);
          if (iVar8 != 0) goto LAB_100021f2;
          puVar14 = puVar13;
          if (param_1[7] == 0) break;
        }
        uVar10 = uVar2;
        if (uVar3 <= uVar2) {
          uVar10 = uVar3;
        }
        uVar2 = uVar2 - uVar10;
        uVar4 = *puVar14;
        puVar13 = puVar14 + 2;
        uVar11 = (uint)uVar4;
        uVar6 = puVar14[1];
        local_6 = (ushort)(byte)uVar6;
        param_1[7] = param_1[7] + -4;
        if (0x58 < (byte)uVar6) {
          local_1c = -0x7ffbffff;
          goto LAB_100021f5;
        }
        *puVar12 = uVar4;
        puVar12 = puVar12 + 1;
        param_1[7] = param_1[7] - (uVar10 - 4);
        iVar9 = uVar10 - 5;
        iVar8 = uVar10 - 4;
        while (iVar5 = iVar9, iVar8 != 0) {
          bVar7 = (byte)*puVar13;
          puVar13 = (ushort *)((int)puVar13 + 1);
          local_10 = bVar7 & 0xf;
          sVar1 = *(short *)(&DAT_10017058 + (short)local_6 * 2);
          iVar8 = (int)(sVar1 >> 3);
          if ((bVar7 & 4) != 0) {
            iVar8 = iVar8 + sVar1;
          }
          if ((bVar7 & 2) != 0) {
            iVar8 = iVar8 + (sVar1 >> 1);
          }
          if ((bVar7 & 1) != 0) {
            iVar8 = iVar8 + (sVar1 >> 2);
          }
          if ((bVar7 & 8) != 0) {
            iVar8 = -iVar8;
          }
          iVar8 = (short)uVar11 + iVar8;
          iVar9 = iVar8;
          if (((short)iVar8 != iVar8) && (iVar9 = 0x8000, -0x8001 < iVar8)) {
            iVar9 = 0x7fff;
          }
          local_6 = *(short *)(&DAT_10017038 + (short)local_10 * 2) + local_6;
          if ((short)local_6 < 0) {
            local_6 = 0;
          }
          else if (0x58 < (short)local_6) {
            local_6 = 0x58;
          }
          *puVar12 = (ushort)iVar9;
          bVar7 = bVar7 >> 4;
          sVar1 = *(short *)(&DAT_10017058 + (short)local_6 * 2);
          iVar8 = (int)(sVar1 >> 3);
          if ((bVar7 & 4) != 0) {
            iVar8 = iVar8 + sVar1;
          }
          if ((bVar7 & 2) != 0) {
            iVar8 = iVar8 + (sVar1 >> 1);
          }
          if ((bVar7 & 1) != 0) {
            iVar8 = iVar8 + (sVar1 >> 2);
          }
          if ((bVar7 & 8) != 0) {
            iVar8 = -iVar8;
          }
          uVar10 = (short)(ushort)iVar9 + iVar8;
          uVar11 = uVar10;
          if (((int)(short)uVar10 != uVar10) && (uVar11 = 0x8000, -0x8001 < (int)uVar10)) {
            uVar11 = 0x7fff;
          }
          local_10 = (ushort)bVar7;
          local_6 = *(short *)(&DAT_10017038 + (short)local_10 * 2) + local_6;
          if ((short)local_6 < 0) {
            local_6 = 0;
          }
          else if (0x58 < (short)local_6) {
            local_6 = 0x58;
          }
          puVar12[1] = (ushort)uVar11;
          puVar12 = puVar12 + 2;
          iVar9 = iVar5 + -1;
          iVar8 = iVar5;
        }
      }
      iVar8 = (int)puVar12 + (-0x24 - (int)param_1) >> 1;
      param_1[8] = iVar8;
      if ((iVar8 == 0) || (iVar8 = (**(code **)(*param_1 + 0x20))(param_1), iVar8 == 0))
      goto LAB_100021f5;
    }
  }
  else {
    iVar8 = (**(code **)(*param_1 + 0x20))(param_1);
    if (iVar8 == 0) {
      iVar8 = param_1[8];
      goto LAB_10001f39;
    }
  }
LAB_100021f2:
  local_1c = iVar8;
LAB_100021f5:
  if (puVar13 != (ushort *)0x0) {
    (**(code **)(*local_c + 0x24))(local_c,param_1[6]);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  return local_1c;
}


