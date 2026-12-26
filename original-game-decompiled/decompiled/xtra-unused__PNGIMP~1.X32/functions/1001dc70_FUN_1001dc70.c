
/* ==== FUN_1001dc70 @ 1001dc70 ==== 
 * signature: undefined4 __cdecl FUN_1001dc70(int * param_1, uint param_2, uint param_3, int param_4, int param_5, int * param_6, uint * param_7, int param_8)
 * body: 1001dc70-1001e455
 */

undefined4 __cdecl
FUN_1001dc70(int *param_1,uint param_2,uint param_3,int param_4,int param_5,int *param_6,
            uint *param_7,int param_8)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  uint3 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  uint local_580;
  uint local_57c;
  uint local_578;
  uint local_574;
  uint local_570;
  int local_56c;
  int local_568;
  uint local_564 [16];
  uint local_524;
  int local_520;
  uint local_51c;
  uint local_518 [287];
  uint auStack_9c [16];
  uint local_5c [16];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint *local_c;
  uint *local_8;
  
  local_5c[0] = 0;
  local_5c[1] = 0;
  local_5c[2] = 0;
  local_5c[3] = 0;
  local_5c[4] = 0;
  local_5c[5] = 0;
  local_5c[6] = 0;
  local_5c[7] = 0;
  local_5c[8] = 0;
  local_5c[9] = 0;
  local_5c[10] = 0;
  local_5c[0xb] = 0;
  local_5c[0xc] = 0;
  local_5c[0xd] = 0;
  local_5c[0xe] = 0;
  local_5c[0xf] = 0;
  local_c = (uint *)param_1;
  local_570 = param_2;
  do {
    local_5c[*local_c] = local_5c[*local_c] + 1;
    local_c = local_c + 1;
    local_570 = local_570 - 1;
  } while (local_570 != 0);
  if (local_5c[0] == param_2) {
    *param_6 = 0;
    *param_7 = 0;
    uVar5 = 0;
  }
  else {
    local_580 = *param_7;
    for (local_578 = 1; (local_578 < 0x10 && (local_5c[local_578] == 0)); local_578 = local_578 + 1)
    {
    }
    local_57c = local_578;
    if (local_580 < local_578) {
      local_580 = local_578;
    }
    for (local_570 = 0xf; (local_570 != 0 && (local_5c[local_570] == 0)); local_570 = local_570 - 1)
    {
    }
    local_524 = local_570;
    if (local_570 < local_580) {
      local_580 = local_570;
    }
    *param_7 = local_580;
    local_56c = 1 << ((byte)local_578 & 0x1f);
    for (; local_578 < local_570; local_578 = local_578 + 1) {
      if ((int)(local_56c - local_5c[local_578]) < 0) {
        return 0xfffffffd;
      }
      local_56c = (local_56c - local_5c[local_578]) * 2;
    }
    local_56c = local_56c - local_5c[local_570];
    if (local_56c < 0) {
      uVar5 = 0xfffffffd;
    }
    else {
      local_5c[local_570] = local_5c[local_570] + local_56c;
      local_578 = 0;
      local_564[1] = 0;
      local_c = local_5c + 1;
      local_8 = local_564 + 2;
      while (local_570 = local_570 - 1, local_570 != 0) {
        local_578 = local_578 + *local_c;
        local_c = local_c + 1;
        *local_8 = local_578;
        local_8 = local_8 + 1;
      }
      local_c = (uint *)param_1;
      local_570 = 0;
      do {
        iVar1 = *local_c;
        local_c = local_c + 1;
        if (iVar1 != 0) {
          local_518[local_564[iVar1]] = local_570;
          local_564[iVar1] = local_564[iVar1] + 1;
        }
        local_570 = local_570 + 1;
      } while (local_570 < param_2);
      local_570 = 0;
      local_564[0] = 0;
      local_c = local_518;
      local_568 = -1;
      local_520 = -local_580;
      auStack_9c[1] = 0;
      local_10 = 0;
      local_574 = 0;
      for (; (int)local_57c <= (int)local_524; local_57c = local_57c + 1) {
        local_14 = local_5c[local_57c];
        while (uVar6 = local_14, local_14 = local_14 - 1, uVar6 != 0) {
          while ((int)(local_520 + local_580) < (int)local_57c) {
            iVar1 = local_568 + 1;
            local_520 = local_520 + local_580;
            uVar6 = local_524 - local_520;
            if (local_580 <= local_524 - local_520) {
              uVar6 = local_580;
            }
            local_578 = local_57c - local_520;
            local_51c = 1 << ((byte)local_578 & 0x1f);
            if (local_14 + 1 < local_51c) {
              local_51c = local_51c - (local_14 + 1);
              local_8 = local_5c + local_57c;
              if (local_578 < uVar6) {
                while (local_578 = local_578 + 1, local_578 < uVar6) {
                  local_51c = local_51c * 2;
                  local_8 = local_8 + 1;
                  if (local_51c <= *local_8) break;
                  local_51c = local_51c - *local_8;
                }
              }
            }
            local_574 = 1 << ((byte)local_578 & 0x1f);
            local_10 = (**(code **)(param_8 + 0x20))
                                 (*(undefined4 *)(param_8 + 0x28),local_574 + 1,8);
            if (local_10 == 0) {
              if (iVar1 != 0) {
                FUN_1001e839(auStack_9c[1],param_8);
              }
              return 0xfffffffc;
            }
            *param_6 = local_10 + 8;
            param_6 = (int *)(local_10 + 4);
            *param_6 = 0;
            local_10 = local_10 + 8;
            auStack_9c[local_568 + 2] = local_10;
            local_568 = iVar1;
            if (iVar1 != 0) {
              local_564[iVar1] = local_570;
              local_1c = CONCAT31(CONCAT21(local_1c._2_2_,(char)local_580),(byte)local_578);
              local_18 = local_10;
              piVar7 = (int *)(auStack_9c[iVar1] +
                              (local_570 >> ((char)local_520 - (char)local_580 & 0x1fU)) * 8);
              *piVar7 = local_1c;
              piVar7[1] = local_10;
            }
          }
          bVar3 = (byte)local_520;
          cVar2 = (char)local_57c;
          uVar4 = CONCAT21(local_1c._2_2_,cVar2 - bVar3);
          if (local_c < local_518 + param_2) {
            if (*local_c < param_3) {
              if (*local_c < 0x100) {
                local_1c = (uint)uVar4 << 8;
              }
              else {
                local_1c = CONCAT31(uVar4,0x60);
              }
              local_18 = *local_c;
              local_c = local_c + 1;
            }
            else {
              local_1c = CONCAT31(uVar4,(char)*(undefined4 *)(param_5 + (*local_c - param_3) * 4) +
                                        'P');
              local_18 = *(uint *)(param_4 + (*local_c - param_3) * 4);
              local_c = local_c + 1;
            }
          }
          else {
            local_1c = CONCAT31(uVar4,0xc0);
          }
          local_51c = 1 << (cVar2 - bVar3 & 0x1f);
          for (local_578 = local_570 >> (bVar3 & 0x1f); local_578 < local_574;
              local_578 = local_578 + local_51c) {
            piVar7 = (int *)(local_578 * 8 + local_10);
            *piVar7 = local_1c;
            piVar7[1] = local_18;
          }
          local_578 = 1 << (cVar2 - 1U & 0x1f);
          while ((local_570 & local_578) != 0) {
            local_570 = local_570 ^ local_578;
            local_578 = local_578 >> 1;
          }
          local_570 = local_570 ^ local_578;
          for (; ((1 << ((byte)local_520 & 0x1f)) - 1U & local_570) != local_564[local_568];
              local_568 = local_568 + -1) {
            local_520 = local_520 - local_580;
          }
        }
      }
      if ((local_56c == 0) || (local_524 == 1)) {
        uVar5 = 0;
      }
      else {
        uVar5 = 0xfffffffb;
      }
    }
  }
  return uVar5;
}


