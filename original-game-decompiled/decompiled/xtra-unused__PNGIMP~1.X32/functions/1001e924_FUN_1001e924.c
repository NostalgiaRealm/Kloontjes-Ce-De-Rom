
/* ==== FUN_1001e924 @ 1001e924 ==== 
 * signature: undefined __cdecl FUN_1001e924(int param_1, int * param_2, int param_3)
 * body: 1001e924-1001f593;1001f599-1001f5ac;1001f5d5-1001f5de
 */

void __cdecl FUN_1001e924(int param_1,int *param_2,int param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  uint local_30;
  uint local_2c;
  uint local_28;
  byte local_24;
  undefined1 *local_20;
  uint local_10;
  undefined1 *local_c;
  byte *local_8;
  
  puVar2 = *(undefined4 **)(param_1 + 0xc);
  local_8 = (byte *)*param_2;
  local_30 = param_2[1];
  local_10 = *(uint *)(param_1 + 0x20);
  local_28 = *(uint *)(param_1 + 0x1c);
  local_c = *(undefined1 **)(param_1 + 0x30);
  if (local_c < *(undefined1 **)(param_1 + 0x2c)) {
    local_2c = (*(int *)(param_1 + 0x2c) - (int)local_c) - 1;
  }
  else {
    local_2c = *(int *)(param_1 + 0x28) - (int)local_c;
  }
LAB_1001e98f:
  do {
    switch(*puVar2) {
    case 0:
      if ((0x101 < local_2c) && (9 < local_30)) {
        *(uint *)(param_1 + 0x20) = local_10;
        *(uint *)(param_1 + 0x1c) = local_28;
        param_2[1] = local_30;
        param_2[2] = (int)(local_8 + (param_2[2] - *param_2));
        *param_2 = (int)local_8;
        *(undefined1 **)(param_1 + 0x30) = local_c;
        param_3 = FUN_1001f7f0((uint)*(byte *)(puVar2 + 4),(uint)*(byte *)((int)puVar2 + 0x11),
                               puVar2[5],puVar2[6],param_1,param_2);
        local_8 = (byte *)*param_2;
        local_30 = param_2[1];
        local_10 = *(uint *)(param_1 + 0x20);
        local_28 = *(uint *)(param_1 + 0x1c);
        local_c = *(undefined1 **)(param_1 + 0x30);
        if (local_c < *(undefined1 **)(param_1 + 0x2c)) {
          local_2c = (*(int *)(param_1 + 0x2c) - (int)local_c) - 1;
        }
        else {
          local_2c = *(int *)(param_1 + 0x28) - (int)local_c;
        }
        if (param_3 != 0) {
          if (param_3 == 1) {
            *puVar2 = 7;
          }
          else {
            *puVar2 = 9;
          }
          break;
        }
      }
      puVar2[3] = (uint)*(byte *)(puVar2 + 4);
      puVar2[2] = puVar2[5];
      *puVar2 = 1;
    case 1:
      for (; local_28 < (uint)puVar2[3]; local_28 = local_28 + 8) {
        if (local_30 == 0) {
          *(uint *)(param_1 + 0x20) = local_10;
          *(uint *)(param_1 + 0x1c) = local_28;
          param_2[1] = 0;
          param_2[2] = (int)(local_8 + (param_2[2] - *param_2));
          *param_2 = (int)local_8;
          *(undefined1 **)(param_1 + 0x30) = local_c;
          FUN_1001f600(param_1,(int)param_2,param_3);
          return;
        }
        param_3 = 0;
        local_30 = local_30 - 1;
        bVar1 = *local_8;
        local_8 = local_8 + 1;
        local_10 = local_10 | (uint)bVar1 << ((byte)local_28 & 0x1f);
      }
      pbVar4 = (byte *)((*(uint *)(&DAT_10030ac8 + puVar2[3] * 4) & local_10) * 8 + puVar2[2]);
      local_10 = local_10 >> (pbVar4[1] & 0x1f);
      local_28 = local_28 - pbVar4[1];
      bVar1 = *pbVar4;
      uVar3 = (uint)bVar1;
      if (uVar3 == 0) {
        puVar2[2] = *(undefined4 *)(pbVar4 + 4);
        *puVar2 = 6;
      }
      else if ((bVar1 & 0x10) == 0) {
        if ((bVar1 & 0x40) == 0) {
          puVar2[3] = uVar3;
          puVar2[2] = *(undefined4 *)(pbVar4 + 4);
        }
        else {
          if ((bVar1 & 0x20) == 0) {
            *puVar2 = 9;
            param_2[6] = (int)s_invalid_literal_length_code_10030a90;
            *(uint *)(param_1 + 0x20) = local_10;
            *(uint *)(param_1 + 0x1c) = local_28;
            param_2[1] = local_30;
            param_2[2] = (int)(local_8 + (param_2[2] - *param_2));
            *param_2 = (int)local_8;
            *(undefined1 **)(param_1 + 0x30) = local_c;
            FUN_1001f600(param_1,(int)param_2,-3);
            return;
          }
          *puVar2 = 7;
        }
      }
      else {
        puVar2[2] = uVar3 & 0xf;
        puVar2[1] = *(undefined4 *)(pbVar4 + 4);
        *puVar2 = 2;
      }
      break;
    case 2:
      uVar3 = puVar2[2];
      for (; local_28 < uVar3; local_28 = local_28 + 8) {
        if (local_30 == 0) {
          *(uint *)(param_1 + 0x20) = local_10;
          *(uint *)(param_1 + 0x1c) = local_28;
          param_2[1] = 0;
          param_2[2] = (int)(local_8 + (param_2[2] - *param_2));
          *param_2 = (int)local_8;
          *(undefined1 **)(param_1 + 0x30) = local_c;
          FUN_1001f600(param_1,(int)param_2,param_3);
          return;
        }
        param_3 = 0;
        local_30 = local_30 - 1;
        bVar1 = *local_8;
        local_8 = local_8 + 1;
        local_10 = local_10 | (uint)bVar1 << ((byte)local_28 & 0x1f);
      }
      puVar2[1] = puVar2[1] + (*(uint *)(&DAT_10030ac8 + uVar3 * 4) & local_10);
      local_24 = (byte)uVar3;
      local_10 = local_10 >> (local_24 & 0x1f);
      local_28 = local_28 - uVar3;
      puVar2[3] = (uint)*(byte *)((int)puVar2 + 0x11);
      puVar2[2] = puVar2[6];
      *puVar2 = 3;
    case 3:
      for (; local_28 < (uint)puVar2[3]; local_28 = local_28 + 8) {
        if (local_30 == 0) {
          *(uint *)(param_1 + 0x20) = local_10;
          *(uint *)(param_1 + 0x1c) = local_28;
          param_2[1] = 0;
          param_2[2] = (int)(local_8 + (param_2[2] - *param_2));
          *param_2 = (int)local_8;
          *(undefined1 **)(param_1 + 0x30) = local_c;
          FUN_1001f600(param_1,(int)param_2,param_3);
          return;
        }
        param_3 = 0;
        local_30 = local_30 - 1;
        bVar1 = *local_8;
        local_8 = local_8 + 1;
        local_10 = local_10 | (uint)bVar1 << ((byte)local_28 & 0x1f);
      }
      pbVar4 = (byte *)((*(uint *)(&DAT_10030ac8 + puVar2[3] * 4) & local_10) * 8 + puVar2[2]);
      local_10 = local_10 >> (pbVar4[1] & 0x1f);
      local_28 = local_28 - pbVar4[1];
      bVar1 = *pbVar4;
      if ((bVar1 & 0x10) == 0) {
        if ((bVar1 & 0x40) != 0) {
          *puVar2 = 9;
          param_2[6] = (int)s_invalid_distance_code_10030aac;
          *(uint *)(param_1 + 0x20) = local_10;
          *(uint *)(param_1 + 0x1c) = local_28;
          param_2[1] = local_30;
          param_2[2] = (int)(local_8 + (param_2[2] - *param_2));
          *param_2 = (int)local_8;
          *(undefined1 **)(param_1 + 0x30) = local_c;
          FUN_1001f600(param_1,(int)param_2,-3);
          return;
        }
        puVar2[3] = (uint)bVar1;
        puVar2[2] = *(undefined4 *)(pbVar4 + 4);
      }
      else {
        puVar2[2] = bVar1 & 0xf;
        puVar2[3] = *(undefined4 *)(pbVar4 + 4);
        *puVar2 = 4;
      }
      break;
    case 4:
      uVar3 = puVar2[2];
      for (; local_28 < uVar3; local_28 = local_28 + 8) {
        if (local_30 == 0) {
          *(uint *)(param_1 + 0x20) = local_10;
          *(uint *)(param_1 + 0x1c) = local_28;
          param_2[1] = 0;
          param_2[2] = (int)(local_8 + (param_2[2] - *param_2));
          *param_2 = (int)local_8;
          *(undefined1 **)(param_1 + 0x30) = local_c;
          FUN_1001f600(param_1,(int)param_2,param_3);
          return;
        }
        param_3 = 0;
        local_30 = local_30 - 1;
        bVar1 = *local_8;
        local_8 = local_8 + 1;
        local_10 = local_10 | (uint)bVar1 << ((byte)local_28 & 0x1f);
      }
      puVar2[3] = puVar2[3] + (*(uint *)(&DAT_10030ac8 + uVar3 * 4) & local_10);
      local_24 = (byte)uVar3;
      local_10 = local_10 >> (local_24 & 0x1f);
      local_28 = local_28 - uVar3;
      *puVar2 = 5;
    case 5:
      if ((uint)((int)local_c - *(int *)(param_1 + 0x24)) < (uint)puVar2[3]) {
        local_20 = (undefined1 *)
                   (*(int *)(param_1 + 0x28) -
                   (puVar2[3] - ((int)local_c - *(int *)(param_1 + 0x24))));
      }
      else {
        local_20 = local_c + -puVar2[3];
      }
      while (puVar2[1] != 0) {
        if (local_2c == 0) {
          if ((*(undefined1 **)(param_1 + 0x28) == local_c) &&
             (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x2c))) {
            local_c = *(undefined1 **)(param_1 + 0x24);
            if (local_c < *(undefined1 **)(param_1 + 0x2c)) {
              local_2c = (*(int *)(param_1 + 0x2c) - (int)local_c) - 1;
            }
            else {
              local_2c = *(int *)(param_1 + 0x28) - (int)local_c;
            }
          }
          if (local_2c == 0) {
            *(undefined1 **)(param_1 + 0x30) = local_c;
            iVar5 = FUN_1001f600(param_1,(int)param_2,param_3);
            local_c = *(undefined1 **)(param_1 + 0x30);
            if (local_c < *(undefined1 **)(param_1 + 0x2c)) {
              local_2c = (*(int *)(param_1 + 0x2c) - (int)local_c) - 1;
            }
            else {
              local_2c = *(int *)(param_1 + 0x28) - (int)local_c;
            }
            if ((*(undefined1 **)(param_1 + 0x28) == local_c) &&
               (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x2c))) {
              local_c = *(undefined1 **)(param_1 + 0x24);
              if (local_c < *(undefined1 **)(param_1 + 0x2c)) {
                local_2c = (*(int *)(param_1 + 0x2c) - (int)local_c) - 1;
              }
              else {
                local_2c = *(int *)(param_1 + 0x28) - (int)local_c;
              }
            }
            if (local_2c == 0) {
              *(uint *)(param_1 + 0x20) = local_10;
              *(uint *)(param_1 + 0x1c) = local_28;
              param_2[1] = local_30;
              param_2[2] = (int)(local_8 + (param_2[2] - *param_2));
              *param_2 = (int)local_8;
              *(undefined1 **)(param_1 + 0x30) = local_c;
              FUN_1001f600(param_1,(int)param_2,iVar5);
              return;
            }
          }
        }
        param_3 = 0;
        *local_c = *local_20;
        local_20 = local_20 + 1;
        local_c = local_c + 1;
        local_2c = local_2c - 1;
        if (*(undefined1 **)(param_1 + 0x28) == local_20) {
          local_20 = *(undefined1 **)(param_1 + 0x24);
        }
        puVar2[1] = puVar2[1] + -1;
      }
      *puVar2 = 0;
      break;
    case 6:
      goto switchD_1001f5a6_caseD_6;
    case 7:
      *(undefined1 **)(param_1 + 0x30) = local_c;
      iVar5 = FUN_1001f600(param_1,(int)param_2,param_3);
      local_c = *(undefined1 **)(param_1 + 0x30);
      if (*(int *)(param_1 + 0x2c) == *(int *)(param_1 + 0x30)) {
        *puVar2 = 8;
switchD_1001f5a6_caseD_8:
        *(uint *)(param_1 + 0x20) = local_10;
        *(uint *)(param_1 + 0x1c) = local_28;
        param_2[1] = local_30;
        param_2[2] = (int)(local_8 + (param_2[2] - *param_2));
        *param_2 = (int)local_8;
        *(undefined1 **)(param_1 + 0x30) = local_c;
        FUN_1001f600(param_1,(int)param_2,1);
      }
      else {
        *(uint *)(param_1 + 0x20) = local_10;
        *(uint *)(param_1 + 0x1c) = local_28;
        param_2[1] = local_30;
        param_2[2] = (int)(local_8 + (param_2[2] - *param_2));
        *param_2 = (int)local_8;
        *(undefined1 **)(param_1 + 0x30) = local_c;
        FUN_1001f600(param_1,(int)param_2,iVar5);
      }
      return;
    case 8:
      goto switchD_1001f5a6_caseD_8;
    case 9:
      *(uint *)(param_1 + 0x20) = local_10;
      *(uint *)(param_1 + 0x1c) = local_28;
      param_2[1] = local_30;
      param_2[2] = (int)(local_8 + (param_2[2] - *param_2));
      *param_2 = (int)local_8;
      *(undefined1 **)(param_1 + 0x30) = local_c;
      FUN_1001f600(param_1,(int)param_2,-3);
      return;
    default:
      *(uint *)(param_1 + 0x20) = local_10;
      *(uint *)(param_1 + 0x1c) = local_28;
      param_2[1] = local_30;
      param_2[2] = (int)(local_8 + (param_2[2] - *param_2));
      *param_2 = (int)local_8;
      *(undefined1 **)(param_1 + 0x30) = local_c;
      FUN_1001f600(param_1,(int)param_2,-2);
      return;
    }
  } while( true );
switchD_1001f5a6_caseD_6:
  if (local_2c == 0) {
    if ((*(undefined1 **)(param_1 + 0x28) == local_c) &&
       (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x2c))) {
      local_c = *(undefined1 **)(param_1 + 0x24);
      if (local_c < *(undefined1 **)(param_1 + 0x2c)) {
        local_2c = (*(int *)(param_1 + 0x2c) - (int)local_c) - 1;
      }
      else {
        local_2c = *(int *)(param_1 + 0x28) - (int)local_c;
      }
    }
    if (local_2c == 0) {
      *(undefined1 **)(param_1 + 0x30) = local_c;
      iVar5 = FUN_1001f600(param_1,(int)param_2,param_3);
      local_c = *(undefined1 **)(param_1 + 0x30);
      if (local_c < *(undefined1 **)(param_1 + 0x2c)) {
        local_2c = (*(int *)(param_1 + 0x2c) - (int)local_c) - 1;
      }
      else {
        local_2c = *(int *)(param_1 + 0x28) - (int)local_c;
      }
      if ((*(undefined1 **)(param_1 + 0x28) == local_c) &&
         (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x2c))) {
        local_c = *(undefined1 **)(param_1 + 0x24);
        if (local_c < *(undefined1 **)(param_1 + 0x2c)) {
          local_2c = (*(int *)(param_1 + 0x2c) - (int)local_c) - 1;
        }
        else {
          local_2c = *(int *)(param_1 + 0x28) - (int)local_c;
        }
      }
      if (local_2c == 0) {
        *(uint *)(param_1 + 0x20) = local_10;
        *(uint *)(param_1 + 0x1c) = local_28;
        param_2[1] = local_30;
        param_2[2] = (int)(local_8 + (param_2[2] - *param_2));
        *param_2 = (int)local_8;
        *(undefined1 **)(param_1 + 0x30) = local_c;
        FUN_1001f600(param_1,(int)param_2,iVar5);
        return;
      }
    }
  }
  param_3 = 0;
  *local_c = *(undefined1 *)(puVar2 + 2);
  local_c = local_c + 1;
  local_2c = local_2c - 1;
  *puVar2 = 0;
  goto LAB_1001e98f;
}


