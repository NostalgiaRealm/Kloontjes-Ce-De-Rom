
/* ==== FUN_100015b3 @ 100015b3 ==== 
 * signature: int __stdcall FUN_100015b3(int * param_1, int * param_2, uint param_3, int param_4)
 * body: 100015b3-10001920
 */

int FUN_100015b3(int *param_1,int *param_2,uint param_3,int param_4)

{
  byte bVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined2 *puVar7;
  byte bVar8;
  int iVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  byte *pbVar12;
  undefined2 local_a8 [64];
  int local_28;
  uint local_24;
  undefined2 *local_20;
  int local_1c;
  undefined2 *local_18;
  int local_14;
  uint local_10;
  int *local_c;
  undefined2 local_6;
  
  local_24 = param_3 >> 6;
  pbVar12 = (byte *)0x0;
  local_1c = 0;
  local_c = (int *)0x0;
  local_18 = (undefined2 *)((int)param_1 + param_1[7] * 2 + 0x20);
  if (param_1[7] == 0) {
LAB_10001601:
    iVar4 = (**(code **)**(undefined4 **)(param_1[1] + 8))
                      (*(undefined4 **)(param_1[1] + 8),&DAT_100171c8,&local_c);
    if (iVar4 == 0) {
      iVar4 = (**(code **)(*local_c + 0x20))(local_c,param_1[5]);
      iVar5 = (**(code **)(*local_c + 0x18))(local_c,param_1[5]);
      pbVar12 = (byte *)((iVar4 - param_1[6]) + iVar5);
      local_20 = local_18;
      for (; local_24 != 0; local_24 = local_24 - 1) {
        uVar6 = (int)local_18 + (-0x20 - (int)param_1) >> 1;
        param_1[7] = uVar6;
        if (0x3ff < uVar6) {
          iVar4 = (**(code **)(*param_1 + 0x20))(param_1);
          if (iVar4 != 0) goto LAB_100018ef;
          local_20 = (undefined2 *)((int)param_1 + param_1[7] * 2 + 0x20);
          local_18 = local_20;
          if (param_1[7] != 0) goto LAB_100018f2;
        }
        if (param_1[6] == 0) {
          (**(code **)(*local_c + 0x24))(local_c,param_1[5]);
          pbVar12 = (byte *)(**(code **)(*local_c + 0x20))(local_c,param_1[5]);
          iVar4 = (**(code **)(*local_c + 0x18))(local_c,param_1[5]);
          param_1[6] = iVar4;
          iVar4 = (**(code **)(*param_2 + 0x14))(param_2,pbVar12,param_1[6],param_1 + 6);
          if (iVar4 != 0) goto LAB_100018ef;
          if (param_1[6] == 0) break;
        }
        bVar8 = *pbVar12;
        local_28 = 0x40;
        bVar1 = pbVar12[1];
        pbVar12 = pbVar12 + 2;
        param_1[6] = param_1[6] + -2;
        local_10 = CONCAT11(bVar8,bVar1) & 0x7f;
        iVar4 = (int)(short)(CONCAT11(bVar8,bVar1) & 0xff80);
        sVar2 = *(short *)(&DAT_10019050 + local_10 * 2);
        do {
          iVar5 = (int)sVar2;
          if (param_1[6] == 0) break;
          bVar8 = *pbVar12;
          local_6 = CONCAT11(bVar8,(undefined1)local_6) & 0xfff;
          iVar9 = 0;
          if ((bVar8 & 4) != 0) {
            iVar9 = iVar5;
          }
          if ((bVar8 & 2) != 0) {
            local_14 = iVar5 >> 1;
            iVar9 = iVar9 + local_14;
          }
          if ((bVar8 & 1) != 0) {
            local_14 = iVar5 >> 2;
            iVar9 = iVar9 + local_14;
          }
          iVar9 = iVar9 + (iVar5 >> 3);
          if ((bVar8 & 8) != 0) {
            iVar9 = -iVar9;
          }
          iVar4 = iVar4 + iVar9;
          if (iVar4 < 0x8000) {
            if (iVar4 < -0x8000) {
              iVar4 = -0x8000;
            }
          }
          else {
            iVar4 = 0x7fff;
          }
          *local_18 = (short)iVar4;
          local_10 = local_10 + (int)*(short *)(&DAT_10019030 + (uint)local_6._1_1_ * 2);
          if ((int)local_10 < 0) {
            local_10 = 0;
          }
          else if (0x58 < (int)local_10) {
            local_10 = 0x58;
          }
          iVar9 = (int)*(short *)(&DAT_10019050 + local_10 * 2);
          bVar8 = *pbVar12 >> 4;
          local_6 = CONCAT11(bVar8,(undefined1)local_6);
          iVar5 = 0;
          if ((bVar8 & 4) != 0) {
            iVar5 = iVar9;
          }
          if ((bVar8 & 2) != 0) {
            local_14 = iVar9 >> 1;
            iVar5 = iVar5 + local_14;
          }
          if ((bVar8 & 1) != 0) {
            local_14 = iVar9 >> 2;
            iVar5 = iVar5 + local_14;
          }
          iVar5 = iVar5 + (iVar9 >> 3);
          if ((bVar8 & 8) != 0) {
            iVar5 = -iVar5;
          }
          iVar4 = iVar4 + iVar5;
          if (iVar4 < 0x8000) {
            if (iVar4 < -0x8000) {
              iVar4 = -0x8000;
            }
          }
          else {
            iVar4 = 0x7fff;
          }
          local_18[1] = (short)iVar4;
          local_18 = local_18 + 2;
          local_10 = local_10 + (int)*(short *)(&DAT_10019030 + (uint)bVar8 * 2);
          if ((int)local_10 < 0) {
            local_10 = 0;
          }
          else if (0x58 < (int)local_10) {
            local_10 = 0x58;
          }
          pbVar12 = pbVar12 + param_4;
          sVar2 = *(short *)(&DAT_10019050 + local_10 * 2);
          param_1[6] = param_1[6] - param_4;
          local_28 = local_28 + -2;
        } while (local_28 != 0);
        if ((1 < param_1[4]) && ((local_24 & 1) != 0)) {
          FID_conflict__memcpy(local_a8,local_20,0x80);
          puVar10 = local_a8;
          local_6 = 0x3f;
          puVar7 = local_20 + 0x40;
          puVar11 = local_20;
          do {
            sVar2 = local_6;
            uVar3 = *puVar10;
            puVar10 = puVar10 + 1;
            *puVar11 = uVar3;
            uVar3 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar11[1] = uVar3;
            puVar11 = puVar11 + 2;
            local_6 = local_6 + -1;
          } while (sVar2 != 0);
          local_20 = local_20 + 0x80;
        }
      }
      iVar4 = (int)local_18 + (-0x20 - (int)param_1) >> 1;
      param_1[7] = iVar4;
      if ((iVar4 == 0) || (iVar4 = (**(code **)(*param_1 + 0x20))(param_1), iVar4 == 0))
      goto LAB_100018f2;
    }
  }
  else {
    iVar4 = (**(code **)(*param_1 + 0x20))(param_1);
    if (iVar4 == 0) {
      local_18 = (undefined2 *)((int)param_1 + param_1[7] * 2 + 0x20);
      if (param_1[7] != 0) goto LAB_100018f2;
      goto LAB_10001601;
    }
  }
LAB_100018ef:
  local_1c = iVar4;
LAB_100018f2:
  if (pbVar12 != (byte *)0x0) {
    (**(code **)(*local_c + 0x24))(local_c,param_1[5]);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  return local_1c;
}


