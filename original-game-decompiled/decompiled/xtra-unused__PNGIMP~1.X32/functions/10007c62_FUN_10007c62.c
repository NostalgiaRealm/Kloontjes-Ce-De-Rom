
/* ==== FUN_10007c62 @ 10007c62 ==== 
 * signature: undefined __cdecl FUN_10007c62(int * param_1, byte * param_2, size_t param_3, size_t param_4, int param_5, int param_6)
 * body: 10007c62-100088c1
 */

void __cdecl
FUN_10007c62(int *param_1,byte *param_2,size_t param_3,size_t param_4,int param_5,int param_6)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined2 uVar5;
  size_t sVar6;
  bool bVar7;
  void *pvVar8;
  int iVar9;
  void *pvVar10;
  void *pvVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  undefined1 local_cc;
  int local_ac;
  int local_a4;
  uint local_a0;
  int local_90;
  undefined4 *local_74;
  int local_70;
  uint local_6c;
  uint local_68;
  undefined4 *local_64;
  int local_58;
  int local_54;
  int local_50;
  uint local_4c;
  int local_38;
  int local_34;
  int local_2c;
  size_t local_24;
  size_t local_20;
  int local_18;
  size_t local_c;
  int local_8;
  
  param_1[0x19] = param_1[0x19] | 0x40;
  if (param_6 == 0) {
    pvVar8 = FUN_1000fc25(param_1,param_3);
    param_1[0x69] = (int)pvVar8;
    for (local_8 = 0; local_8 < (int)param_3; local_8 = local_8 + 1) {
      *(undefined1 *)(param_1[0x69] + local_8) = (undefined1)local_8;
    }
  }
  if ((int)param_4 < (int)param_3) {
    if (param_5 == 0) {
      pvVar8 = FUN_1000fc25(param_1,param_3);
      pvVar10 = FUN_1000fc25(param_1,param_3);
      for (local_50 = 0; local_50 < (int)param_3; local_50 = local_50 + 1) {
        *(undefined1 *)(local_50 + (int)pvVar8) = (undefined1)local_50;
        *(undefined1 *)(local_50 + (int)pvVar10) = (undefined1)local_50;
      }
      pvVar11 = FUN_1000fc25(param_1,0xc04);
      for (local_50 = 0; local_50 < 0x301; local_50 = local_50 + 1) {
        *(undefined4 *)((int)pvVar11 + local_50 * 4) = 0;
      }
      local_4c = param_3;
      local_54 = 0x60;
      while ((int)param_4 < (int)local_4c) {
        for (local_50 = 0; local_58 = local_50, local_50 < (int)(local_4c - 1);
            local_50 = local_50 + 1) {
          while (local_58 = local_58 + 1, local_58 < (int)local_4c) {
            iVar13 = FUN_10020d20((uint)param_2[local_50 * 3 + 2] - (uint)param_2[local_58 * 3 + 2])
            ;
            iVar9 = FUN_10020d20((uint)param_2[local_50 * 3] - (uint)param_2[local_58 * 3]);
            iVar14 = FUN_10020d20((uint)param_2[local_50 * 3 + 1] - (uint)param_2[local_58 * 3 + 1])
            ;
            iVar14 = iVar13 + iVar9 + iVar14;
            if (iVar14 <= local_54) {
              puVar12 = FUN_1000fc25(param_1,8);
              *puVar12 = *(undefined4 *)((int)pvVar11 + iVar14 * 4);
              *(undefined1 *)(puVar12 + 1) = (undefined1)local_50;
              *(undefined1 *)((int)puVar12 + 5) = (undefined1)local_58;
              *(undefined4 **)((int)pvVar11 + iVar14 * 4) = puVar12;
            }
          }
        }
        for (local_50 = 0; local_50 <= local_54; local_50 = local_50 + 1) {
          if (*(int *)((int)pvVar11 + local_50 * 4) != 0) {
            for (local_64 = *(undefined4 **)((int)pvVar11 + local_50 * 4);
                local_64 != (undefined4 *)0x0; local_64 = (undefined4 *)*local_64) {
              if (((int)(uint)*(byte *)((uint)*(byte *)(local_64 + 1) + (int)pvVar8) < (int)local_4c
                  ) && ((int)(uint)*(byte *)((uint)*(byte *)((int)local_64 + 5) + (int)pvVar8) <
                        (int)local_4c)) {
                if ((local_4c & 1) == 0) {
                  bVar2 = *(byte *)((int)local_64 + 5);
                  bVar3 = *(byte *)(local_64 + 1);
                }
                else {
                  bVar2 = *(byte *)(local_64 + 1);
                  bVar3 = *(byte *)((int)local_64 + 5);
                }
                local_68 = (uint)bVar3;
                local_6c = (uint)bVar2;
                local_4c = local_4c - 1;
                bVar3 = *(byte *)(local_6c + (int)pvVar8);
                *(undefined2 *)(param_2 + (uint)bVar3 * 3) = *(undefined2 *)(param_2 + local_4c * 3)
                ;
                (param_2 + (uint)bVar3 * 3)[2] = (param_2 + local_4c * 3)[2];
                if (param_6 == 0) {
                  for (local_70 = 0; local_70 < (int)param_3; local_70 = local_70 + 1) {
                    if (*(char *)(param_1[0x69] + local_70) == *(char *)(local_6c + (int)pvVar8)) {
                      *(undefined1 *)(param_1[0x69] + local_70) =
                           *(undefined1 *)(local_68 + (int)pvVar8);
                    }
                    if (*(byte *)(param_1[0x69] + local_70) == local_4c) {
                      *(undefined1 *)(param_1[0x69] + local_70) =
                           *(undefined1 *)(local_6c + (int)pvVar8);
                    }
                  }
                }
                *(undefined1 *)((uint)*(byte *)(local_4c + (int)pvVar10) + (int)pvVar8) =
                     *(undefined1 *)(local_6c + (int)pvVar8);
                *(undefined1 *)((uint)*(byte *)(local_6c + (int)pvVar8) + (int)pvVar10) =
                     *(undefined1 *)(local_4c + (int)pvVar10);
                *(undefined1 *)(local_6c + (int)pvVar8) = (undefined1)local_4c;
                *(byte *)(local_4c + (int)pvVar10) = bVar2;
              }
              if ((int)local_4c <= (int)param_4) break;
            }
            if ((int)local_4c <= (int)param_4) break;
          }
        }
        for (local_50 = 0; local_50 < 0x301; local_50 = local_50 + 1) {
          if (*(int *)((int)pvVar11 + local_50 * 4) != 0) {
            local_74 = *(undefined4 **)((int)pvVar11 + local_50 * 4);
            while (local_74 != (undefined4 *)0x0) {
              puVar12 = (undefined4 *)*local_74;
              FUN_1000fc80((int)param_1,local_74);
              local_74 = puVar12;
            }
          }
          *(undefined4 *)((int)pvVar11 + local_50 * 4) = 0;
        }
        local_54 = local_54 + 0x60;
      }
      FUN_1000fc80((int)param_1,pvVar11);
      FUN_1000fc80((int)param_1,pvVar10);
      FUN_1000fc80((int)param_1,pvVar8);
    }
    else {
      pvVar8 = FUN_1000fc25(param_1,param_3);
      for (local_c = 0; sVar6 = param_3, (int)local_c < (int)param_3; local_c = local_c + 1) {
        *(undefined1 *)(local_c + (int)pvVar8) = (undefined1)local_c;
      }
      do {
        local_c = sVar6 - 1;
        if ((int)local_c < (int)param_4) break;
        bVar7 = true;
        for (local_18 = 0; local_18 < (int)local_c; local_18 = local_18 + 1) {
          if (*(ushort *)(param_5 + (uint)*(byte *)(local_18 + (int)pvVar8) * 2) <
              *(ushort *)(param_5 + (uint)*(byte *)(local_18 + 1 + (int)pvVar8) * 2)) {
            uVar1 = *(undefined1 *)(local_18 + (int)pvVar8);
            *(undefined1 *)(local_18 + (int)pvVar8) = *(undefined1 *)(local_18 + 1 + (int)pvVar8);
            *(undefined1 *)(local_18 + 1 + (int)pvVar8) = uVar1;
            bVar7 = false;
          }
        }
        sVar6 = local_c;
      } while (!bVar7);
      if (param_6 == 0) {
        local_24 = param_3;
        for (local_c = 0; (int)local_c < (int)param_4; local_c = local_c + 1) {
          if ((int)param_4 <= (int)(uint)*(byte *)(local_c + (int)pvVar8)) {
            do {
              local_24 = local_24 - 1;
            } while ((int)param_4 <= (int)(uint)*(byte *)(local_24 + (int)pvVar8));
            uVar5 = *(undefined2 *)(param_2 + local_24 * 3);
            bVar2 = (param_2 + local_24 * 3)[2];
            *(undefined2 *)(param_2 + local_24 * 3) = *(undefined2 *)(param_2 + local_c * 3);
            (param_2 + local_24 * 3)[2] = (param_2 + local_c * 3)[2];
            *(undefined2 *)(param_2 + local_c * 3) = uVar5;
            (param_2 + local_c * 3)[2] = bVar2;
            *(undefined1 *)(param_1[0x69] + local_24) = (undefined1)local_c;
            *(undefined1 *)(param_1[0x69] + local_c) = (undefined1)local_24;
          }
        }
        for (local_c = 0; (int)local_c < (int)param_3; local_c = local_c + 1) {
          if ((int)param_4 <= (int)(uint)*(byte *)(param_1[0x69] + local_c)) {
            uVar15 = (uint)*(byte *)(param_1[0x69] + local_c);
            iVar13 = FUN_10020d20((uint)param_2[uVar15 * 3 + 2] - (uint)param_2[2]);
            iVar9 = FUN_10020d20((uint)param_2[uVar15 * 3] - (uint)*param_2);
            local_38 = FUN_10020d20((uint)param_2[uVar15 * 3 + 1] - (uint)param_2[1]);
            local_38 = iVar13 + iVar9 + local_38;
            local_2c = 0;
            for (local_34 = 1; local_34 < (int)param_4; local_34 = local_34 + 1) {
              iVar13 = FUN_10020d20((uint)param_2[uVar15 * 3 + 2] - (uint)param_2[local_34 * 3 + 2])
              ;
              iVar9 = FUN_10020d20((uint)param_2[uVar15 * 3] - (uint)param_2[local_34 * 3]);
              iVar14 = FUN_10020d20((uint)param_2[uVar15 * 3 + 1] - (uint)param_2[local_34 * 3 + 1])
              ;
              iVar14 = iVar13 + iVar9 + iVar14;
              if (iVar14 < local_38) {
                local_2c = local_34;
                local_38 = iVar14;
              }
            }
            *(undefined1 *)(param_1[0x69] + local_c) = (undefined1)local_2c;
          }
        }
      }
      else {
        local_20 = param_3;
        for (local_c = 0; (int)local_c < (int)param_4; local_c = local_c + 1) {
          if ((int)param_4 <= (int)(uint)*(byte *)(local_c + (int)pvVar8)) {
            do {
              local_20 = local_20 - 1;
            } while ((int)param_4 <= (int)(uint)*(byte *)(local_20 + (int)pvVar8));
            *(undefined2 *)(param_2 + local_c * 3) = *(undefined2 *)(param_2 + local_20 * 3);
            (param_2 + local_c * 3)[2] = (param_2 + local_20 * 3)[2];
          }
        }
      }
      FUN_1000fc80((int)param_1,pvVar8);
    }
    param_3 = param_4;
  }
  if (param_1[0x35] == 0) {
    param_1[0x35] = (int)param_2;
  }
  *(short *)(param_1 + 0x36) = (short)param_3;
  if (param_6 != 0) {
    pvVar8 = FUN_1000fc25(param_1,0x8000);
    param_1[0x68] = (int)pvVar8;
    _memset((void *)param_1[0x68],0,0x8000);
    pvVar8 = FUN_1000fc25(param_1,0x8000);
    _memset(pvVar8,0xff,0x8000);
    for (local_90 = 0; local_90 < (int)param_3; local_90 = local_90 + 1) {
      bVar2 = param_2[local_90 * 3];
      bVar3 = param_2[local_90 * 3 + 1];
      bVar4 = param_2[local_90 * 3 + 2];
      for (local_a4 = 0; local_a4 < 0x20; local_a4 = local_a4 + 1) {
        iVar13 = FUN_10020d20(local_a4 - ((int)(uint)bVar2 >> 3));
        for (local_ac = 0; local_ac < 0x20; local_ac = local_ac + 1) {
          iVar14 = FUN_10020d20(local_ac - ((int)(uint)bVar3 >> 3));
          iVar9 = iVar13;
          if (iVar13 <= iVar14) {
            iVar9 = iVar14;
          }
          for (local_a0 = 0; (int)local_a0 < 0x20; local_a0 = local_a0 + 1) {
            uVar15 = local_a0 | local_ac << 5 | local_a4 << 10;
            iVar16 = FUN_10020d20(local_a0 - ((int)(uint)bVar4 >> 3));
            iVar17 = iVar16;
            if (iVar16 <= iVar9) {
              iVar17 = iVar9;
            }
            iVar17 = iVar17 + iVar16 + iVar13 + iVar14;
            if (iVar17 < (int)(uint)*(byte *)(uVar15 + (int)pvVar8)) {
              local_cc = (undefined1)iVar17;
              *(undefined1 *)(uVar15 + (int)pvVar8) = local_cc;
              *(undefined1 *)(param_1[0x68] + uVar15) = (undefined1)local_90;
            }
          }
        }
      }
    }
    FUN_1000fc80((int)param_1,pvVar8);
  }
  return;
}


