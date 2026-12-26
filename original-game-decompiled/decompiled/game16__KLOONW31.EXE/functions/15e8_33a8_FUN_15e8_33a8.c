
/* ==== FUN_15e8_33a8 @ 15e8:33a8 ==== 
 * signature: undefined2 __stdcall16far FUN_15e8_33a8(undefined4 param_1, uint * param_2, int * param_3, int param_4, undefined2 param_5, int param_6, undefined2 param_7, uint param_8, uint param_9, int * param_10)
 * body: 15e8:33a8-15e8:340e;15e8:3410-15e8:34a6;15e8:34a8-15e8:34bc;15e8:34be-15e8:34c6;15e8:34c8-15e8:3588;15e8:358a-15e8:3810;15e8:3812-15e8:3856;15e8:3858-15e8:385f
 */

undefined2 __stdcall16far
FUN_15e8_33a8(undefined4 param_1,uint *param_2,int *param_3,int param_4,undefined2 param_5,
             int param_6,undefined2 param_7,uint param_8,uint param_9,int *param_10)

{
  undefined4 *puVar1;
  uint *puVar2;
  int *piVar3;
  undefined2 *puVar4;
  undefined3 uVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  ulong uVar10;
  int *piVar11;
  int iVar12;
  uint *puVar13;
  uint uVar14;
  uint unaff_SS;
  undefined2 uVar15;
  uint local_2ee [288];
  int local_ae [30];
  uint local_72 [16];
  uint local_52 [16];
  undefined4 local_32;
  ulong local_2e;
  int local_2a;
  uint local_28;
  uint local_26;
  undefined4 local_24;
  uint *local_20;
  uint local_1e;
  uint local_1c;
  uint *local_1a;
  int local_16;
  uint local_14;
  int local_12;
  uint local_10;
  uint *local_e;
  uint local_c;
  int *local_a;
  undefined4 *local_8;
  
  local_52[0] = 0;
  local_52[1] = 0;
  local_52[2] = 0;
  local_52[3] = 0;
  local_52[4] = 0;
  local_52[5] = 0;
  local_52[6] = 0;
  local_52[7] = 0;
  local_52[8] = 0;
  local_52[9] = 0;
  local_52[10] = 0;
  local_52[0xb] = 0;
  local_52[0xc] = 0;
  local_52[0xd] = 0;
  local_52[0xe] = 0;
  local_52[0xf] = 0;
  uVar15 = (undefined2)((ulong)param_10 >> 0x10);
  piVar11 = (int *)param_10;
  uVar8 = param_9;
  do {
    local_52[*piVar11] = local_52[*piVar11] + 1;
    piVar11 = piVar11 + 1;
    uVar8 = uVar8 - 1;
  } while (uVar8 != 0);
  if (local_52[0] == param_9) {
    param_3[0] = 0;
    param_3[1] = 0;
    *param_2 = 0;
  }
  else {
    local_c = 1;
    local_1c = *param_2;
    puVar9 = local_52 + 1;
    do {
      if (*puVar9 != 0) break;
      local_c = local_c + 1;
      puVar9 = puVar9 + 1;
    } while (puVar9 <= local_52 + 0xf);
    local_1e = local_c;
    if (local_1c < local_c) {
      local_1c = local_c;
    }
    puVar9 = local_52 + 0xf;
    uVar8 = 0xf;
    do {
      if (*puVar9 != 0) break;
      puVar9 = puVar9 + -1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
    local_28 = uVar8;
    if (uVar8 < local_1c) {
      local_1c = uVar8;
    }
    *param_2 = local_1c;
    local_2a = 1 << ((byte)local_c & 0x1f);
    if (local_c < uVar8) {
      puVar9 = local_52 + local_c;
      do {
        puVar2 = puVar9;
        if ((int)(local_2a - *puVar2) < 0) {
          return 0xfffd;
        }
        puVar9 = puVar9 + 1;
        local_2a = (local_2a - *puVar2) * 2;
        local_c = local_c + 1;
      } while (local_c < uVar8);
    }
    iVar12 = local_2a - local_52[uVar8];
    if (iVar12 < 0) {
      return 0xfffd;
    }
    local_52[uVar8] = local_52[uVar8] + iVar12;
    local_c = 0;
    local_72[1] = 0;
    uVar10 = (ulong)unaff_SS;
    local_2a = iVar12;
    local_1a = local_52 + 1;
    puVar9 = local_72 + 2;
    puVar13 = local_52 + 1;
    while (uVar8 = uVar8 - 1, uVar8 != 0) {
      local_c = local_c + *puVar13;
      *puVar9 = local_c;
      puVar9 = puVar9 + 1;
      puVar13 = puVar13 + 1;
    }
    uVar8 = 0;
    piVar11 = (int *)param_10;
    do {
      iVar12 = *piVar11;
      if (iVar12 != 0) {
        local_2ee[local_72[iVar12]] = uVar8;
        local_72[iVar12] = local_72[iVar12] + 1;
      }
      uVar8 = uVar8 + 1;
      piVar11 = piVar11 + 1;
    } while (uVar8 < param_9);
    local_1a = local_2ee;
    local_16 = -1;
    local_12 = -local_1c;
    local_ae[0] = 0;
    local_ae[1] = 0;
    local_24 = 0;
    local_10 = 0;
    local_72[0] = 0;
    local_14 = 0;
    if ((int)local_1e <= (int)local_28) {
      local_20 = local_52 + local_1e;
      do {
        local_26 = *local_20;
        while (uVar8 = local_26, local_26 = local_26 - 1, uVar8 != 0) {
          if ((int)(local_12 + local_1c) < (int)local_1e) {
            local_e = local_72 + local_16;
            local_a = local_ae + local_16 * 2;
            do {
              uVar8 = (uint)uVar10;
              local_e = local_e + 1;
              local_16 = local_16 + 1;
              local_12 = local_12 + local_1c;
              local_14 = -(local_12 - local_28);
              if (local_1c < local_14) {
                local_14 = local_1c;
              }
              local_c = local_1e - local_12;
              uVar14 = 1 << ((byte)local_c & 0x1f);
              if ((local_26 + 1 < uVar14) &&
                 (iVar12 = uVar14 - (local_26 + 1), puVar9 = local_20, local_c < local_14)) {
                while (local_c = local_c + 1, local_c < local_14) {
                  uVar14 = puVar9[1];
                  if ((uint)(iVar12 * 2) <= uVar14) break;
                  iVar12 = iVar12 * 2 - uVar14;
                  puVar9 = puVar9 + 1;
                }
              }
              local_14 = 1 << ((byte)local_c & 0x1f);
              puVar4 = (undefined2 *)((int)param_1 + 0x1c);
              iVar12 = (*(code *)*puVar4)();
              local_24 = CONCAT22(uVar8,iVar12);
              if (uVar8 == 0 && iVar12 == 0) {
                if (local_16 != 0) {
                  FUN_15e8_3ba2((int)param_1,(int)((ulong)param_1 >> 0x10),(int)local_ae._0_4_,
                                SUB42(local_ae._0_4_,2));
                }
                return 0xfffc;
              }
              iVar7 = iVar12 + 8;
              *param_3 = iVar7;
              ((int *)param_3)[1] = uVar8;
              param_3 = (int *)CONCAT22(uVar8,(int *)(iVar12 + 4));
              piVar3 = (int *)(iVar12 + 4);
              piVar3[0] = 0;
              piVar3[1] = 0;
              local_24 = CONCAT22(uVar8,iVar7);
              local_a[2] = iVar7;
              local_a[3] = uVar8;
              uVar10 = (ulong)uVar8;
              if (local_e != local_72) {
                *local_e = local_10;
                local_32 = CONCAT31(CONCAT21(local_32._2_2_,(char)local_1c),(byte)local_c);
                local_2e = local_24;
                uVar15 = (undefined2)((ulong)*(undefined4 *)local_a >> 0x10);
                puVar1 = (undefined4 *)
                         ((local_10 >> ((byte)local_12 - (char)local_1c & 0x1f)) * 8 +
                         (int)*(undefined4 *)local_a);
                *puVar1 = local_32;
                puVar1[1] = local_24;
                uVar10 = local_24;
              }
              local_a = local_a + 2;
            } while ((int)(local_12 + local_1c) < (int)local_1e);
          }
          uVar5 = CONCAT21(local_32._2_2_,(char)local_1e - (byte)local_12);
          if (local_1a < local_2ee + param_9) {
            if (*local_1a < param_8) {
              if (*local_1a < 0x100) {
                cVar6 = '\0';
              }
              else {
                cVar6 = '`';
              }
              uVar8 = *local_1a;
            }
            else {
              cVar6 = *(char *)((*local_1a - param_8) * 2 + param_4) + 'P';
              uVar8 = *(uint *)((*local_1a - param_8) * 2 + param_6);
            }
            local_32 = CONCAT31(uVar5,cVar6);
            local_2e = CONCAT22(local_2e._2_2_,uVar8);
            local_1a = local_1a + 1;
          }
          else {
            local_32 = CONCAT31(uVar5,0xc0);
          }
          iVar12 = 1 << ((char)local_1e - (byte)local_12 & 0x1f);
          local_c = local_10 >> ((byte)local_12 & 0x1f);
          if (local_c < local_14) {
            local_8 = (undefined4 *)(local_c * 8 + (int)local_24);
            do {
              *local_8 = local_32;
              local_8[1] = local_2e;
              local_8 = local_8 + iVar12 * 2;
              local_c = local_c + iVar12;
            } while (local_c < local_14);
          }
          uVar14 = 1 << ((char)local_1e - 1U & 0x1f);
          uVar8 = local_10 & uVar14;
          while (uVar8 != 0) {
            local_10 = local_10 ^ uVar14;
            uVar14 = uVar14 >> 1;
            uVar8 = local_10 & uVar14;
          }
          local_10 = local_10 ^ uVar14;
          uVar8 = (1 << ((byte)local_12 & 0x1f)) - 1;
          uVar10 = (ulong)uVar8;
          if ((local_10 & uVar8) != local_72[local_16]) {
            uVar10 = ZEXT24(local_72 + local_16);
            do {
              local_16 = local_16 + -1;
              local_12 = local_12 - local_1c;
              puVar9 = (uint *)((int)uVar10 + -2);
              uVar10 = ZEXT24(puVar9);
            } while (((1 << ((byte)local_12 & 0x1f)) - 1U & local_10) != *puVar9);
          }
        }
        local_20 = local_20 + 1;
        local_1e = local_1e + 1;
      } while ((int)local_1e <= (int)local_28);
    }
    if ((local_2a != 0) && (local_28 != 1)) {
      return 0xfffb;
    }
  }
  return 0;
}


