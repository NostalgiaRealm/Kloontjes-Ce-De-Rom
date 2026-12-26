
/* ==== FUN_10018b25 @ 10018b25 ==== 
 * signature: undefined __cdecl FUN_10018b25(undefined4 * param_1, int * param_2, int param_3)
 * body: 10018b25-10018dd2;10018dd8-10018deb;10018dfc-10019e07;10019e0d-10019e20;10019e49-10019e52
 */

void __cdecl FUN_10018b25(undefined4 *param_1,int *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint local_54;
  int local_50 [3];
  undefined4 *local_44;
  int local_40;
  int local_3c;
  int local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  void *local_c;
  byte *local_8;
  
  local_8 = (byte *)*param_2;
  local_20 = param_2[1];
  local_10 = param_1[8];
  local_18 = param_1[7];
  local_c = (void *)param_1[0xc];
  if (local_c < (void *)param_1[0xb]) {
    local_1c = (param_1[0xb] - (int)local_c) - 1;
  }
  else {
    local_1c = param_1[10] - (int)local_c;
  }
  do {
    switch(*param_1) {
    case 0:
      for (; local_18 < 3; local_18 = local_18 + 8) {
        if (local_20 == 0) {
          param_1[8] = local_10;
          param_1[7] = local_18;
          param_2[1] = 0;
          param_2[2] = (int)(local_8 + (param_2[2] - *param_2));
          *param_2 = (int)local_8;
          param_1[0xc] = local_c;
          FUN_1001f600((int)param_1,(int)param_2,param_3);
          return;
        }
        param_3 = 0;
        local_20 = local_20 - 1;
        bVar1 = *local_8;
        local_8 = local_8 + 1;
        local_10 = local_10 | (uint)bVar1 << ((byte)local_18 & 0x1f);
      }
      local_14 = local_10 & 7;
      param_1[6] = local_10 & 1;
      switch(local_14 >> 1) {
      case 0:
        local_14 = local_18 - 3 & 7;
        local_10 = (local_10 >> 3) >> (sbyte)local_14;
        local_18 = (local_18 - 3) - local_14;
        *param_1 = 1;
        break;
      case 1:
        FUN_1001e63c(&local_28,&local_30,&local_2c,&local_24);
        puVar3 = FUN_1001e8c0((char)local_28,(char)local_30,local_2c,local_24,(int)param_2);
        param_1[3] = puVar3;
        if (param_1[3] == 0) {
          param_1[8] = local_10;
          param_1[7] = local_18;
          param_2[1] = local_20;
          param_2[2] = (int)(local_8 + (param_2[2] - *param_2));
          *param_2 = (int)local_8;
          param_1[0xc] = local_c;
          FUN_1001f600((int)param_1,(int)param_2,-4);
          return;
        }
        param_1[1] = 0;
        param_1[2] = 0;
        local_10 = local_10 >> 3;
        local_18 = local_18 - 3;
        *param_1 = 6;
        break;
      case 2:
        local_10 = local_10 >> 3;
        local_18 = local_18 - 3;
        *param_1 = 3;
        break;
      case 3:
        local_10 = local_10 >> 3;
        local_18 = local_18 - 3;
        *param_1 = 9;
        param_2[6] = (int)s_invalid_block_type_100304cc;
        param_1[8] = local_10;
        param_1[7] = local_18;
        param_2[1] = local_20;
        param_2[2] = (int)(local_8 + (param_2[2] - *param_2));
        *param_2 = (int)local_8;
        param_1[0xc] = local_c;
        FUN_1001f600((int)param_1,(int)param_2,-3);
        return;
      }
      break;
    case 1:
      for (; local_18 < 0x20; local_18 = local_18 + 8) {
        if (local_20 == 0) {
          param_1[8] = local_10;
          param_1[7] = local_18;
          param_2[1] = 0;
          param_2[2] = (int)(local_8 + (param_2[2] - *param_2));
          *param_2 = (int)local_8;
          param_1[0xc] = local_c;
          FUN_1001f600((int)param_1,(int)param_2,param_3);
          return;
        }
        param_3 = 0;
        local_20 = local_20 - 1;
        bVar1 = *local_8;
        local_8 = local_8 + 1;
        local_10 = local_10 | (uint)bVar1 << ((byte)local_18 & 0x1f);
      }
      if (~local_10 >> 0x10 != (local_10 & 0xffff)) {
        *param_1 = 9;
        param_2[6] = (int)s_invalid_stored_block_lengths_100304e0;
        param_1[8] = local_10;
        param_1[7] = local_18;
        param_2[1] = local_20;
        param_2[2] = (int)(local_8 + (param_2[2] - *param_2));
        *param_2 = (int)local_8;
        param_1[0xc] = local_c;
        FUN_1001f600((int)param_1,(int)param_2,-3);
        return;
      }
      param_1[1] = local_10 & 0xffff;
      local_18 = 0;
      local_10 = 0;
      if (param_1[1] == 0) {
        if (param_1[6] == 0) {
          *param_1 = 0;
        }
        else {
          *param_1 = 7;
        }
      }
      else {
        *param_1 = 2;
      }
      break;
    case 2:
      if (local_20 == 0) {
        param_1[8] = local_10;
        param_1[7] = local_18;
        param_2[1] = 0;
        param_2[2] = (int)(local_8 + (param_2[2] - *param_2));
        *param_2 = (int)local_8;
        param_1[0xc] = local_c;
        FUN_1001f600((int)param_1,(int)param_2,param_3);
        return;
      }
      if (local_1c == 0) {
        if (((void *)param_1[10] == local_c) && (param_1[9] != param_1[0xb])) {
          local_c = (void *)param_1[9];
          if (local_c < (void *)param_1[0xb]) {
            local_1c = (param_1[0xb] - (int)local_c) - 1;
          }
          else {
            local_1c = param_1[10] - (int)local_c;
          }
        }
        if (local_1c == 0) {
          param_1[0xc] = local_c;
          iVar5 = FUN_1001f600((int)param_1,(int)param_2,param_3);
          local_c = (void *)param_1[0xc];
          if (local_c < (void *)param_1[0xb]) {
            local_1c = (param_1[0xb] - (int)local_c) - 1;
          }
          else {
            local_1c = param_1[10] - (int)local_c;
          }
          if (((void *)param_1[10] == local_c) && (param_1[9] != param_1[0xb])) {
            local_c = (void *)param_1[9];
            if (local_c < (void *)param_1[0xb]) {
              local_1c = (param_1[0xb] - (int)local_c) - 1;
            }
            else {
              local_1c = param_1[10] - (int)local_c;
            }
          }
          if (local_1c == 0) {
            param_1[8] = local_10;
            param_1[7] = local_18;
            param_2[1] = local_20;
            param_2[2] = (int)(local_8 + (param_2[2] - *param_2));
            *param_2 = (int)local_8;
            param_1[0xc] = local_c;
            FUN_1001f600((int)param_1,(int)param_2,iVar5);
            return;
          }
        }
      }
      param_3 = 0;
      local_14 = param_1[1];
      if (local_20 < local_14) {
        local_14 = local_20;
      }
      if (local_1c < local_14) {
        local_14 = local_1c;
      }
      FID_conflict__memcpy(local_c,local_8,local_14);
      local_8 = local_8 + local_14;
      local_20 = local_20 - local_14;
      local_c = (void *)((int)local_c + local_14);
      local_1c = local_1c - local_14;
      param_1[1] = param_1[1] - local_14;
      if (param_1[1] == 0) {
        if (param_1[6] == 0) {
          *param_1 = 0;
        }
        else {
          *param_1 = 7;
        }
      }
      break;
    case 3:
      for (; local_18 < 0xe; local_18 = local_18 + 8) {
        if (local_20 == 0) {
          param_1[8] = local_10;
          param_1[7] = local_18;
          param_2[1] = 0;
          param_2[2] = (int)(local_8 + (param_2[2] - *param_2));
          *param_2 = (int)local_8;
          param_1[0xc] = local_c;
          FUN_1001f600((int)param_1,(int)param_2,param_3);
          return;
        }
        param_3 = 0;
        local_20 = local_20 - 1;
        bVar1 = *local_8;
        local_8 = local_8 + 1;
        local_10 = local_10 | (uint)bVar1 << ((byte)local_18 & 0x1f);
      }
      local_14 = local_10 & 0x3fff;
      param_1[1] = local_14;
      if ((0x1d < ((byte)local_14 & 0x1f)) || (0x1d < ((byte)(local_14 >> 5) & 0x1f))) {
        *param_1 = 9;
        param_2[6] = (int)s_too_many_length_or_distance_symb_10030500;
        param_1[8] = local_10;
        param_1[7] = local_18;
        param_2[1] = local_20;
        param_2[2] = (int)(local_8 + (param_2[2] - *param_2));
        *param_2 = (int)local_8;
        param_1[0xc] = local_c;
        FUN_1001f600((int)param_1,(int)param_2,-3);
        return;
      }
      local_14 = (local_14 >> 5 & 0x1f) + (local_10 & 0x1f) + 0x102;
      if (local_14 < 0x13) {
        local_14 = 0x13;
      }
      uVar4 = (*(code *)param_2[8])(param_2[10],local_14,4);
      param_1[3] = uVar4;
      if (param_1[3] == 0) {
        param_1[8] = local_10;
        param_1[7] = local_18;
        param_2[1] = local_20;
        param_2[2] = (int)(local_8 + (param_2[2] - *param_2));
        *param_2 = (int)local_8;
        param_1[0xc] = local_c;
        FUN_1001f600((int)param_1,(int)param_2,-4);
        return;
      }
      local_10 = local_10 >> 0xe;
      local_18 = local_18 - 0xe;
      param_1[2] = 0;
      *param_1 = 4;
    case 4:
      while ((uint)param_1[2] < ((uint)param_1[1] >> 10) + 4) {
        for (; local_18 < 3; local_18 = local_18 + 8) {
          if (local_20 == 0) {
            param_1[8] = local_10;
            param_1[7] = local_18;
            param_2[1] = 0;
            param_2[2] = (int)(local_8 + (param_2[2] - *param_2));
            *param_2 = (int)local_8;
            param_1[0xc] = local_c;
            FUN_1001f600((int)param_1,(int)param_2,param_3);
            return;
          }
          param_3 = 0;
          local_20 = local_20 - 1;
          bVar1 = *local_8;
          local_8 = local_8 + 1;
          local_10 = local_10 | (uint)bVar1 << ((byte)local_18 & 0x1f);
        }
        *(uint *)(param_1[3] + *(int *)(&DAT_10030480 + param_1[2] * 4) * 4) = local_10 & 7;
        param_1[2] = param_1[2] + 1;
        local_10 = local_10 >> 3;
        local_18 = local_18 - 3;
      }
      while ((uint)param_1[2] < 0x13) {
        *(undefined4 *)(param_1[3] + *(int *)(&DAT_10030480 + param_1[2] * 4) * 4) = 0;
        param_1[2] = param_1[2] + 1;
      }
      param_1[4] = 7;
      local_14 = FUN_1001e456((int *)param_1[3],param_1 + 4,param_1 + 5,(int)param_2);
      if (local_14 != 0) {
        if (local_14 == -3) {
          *param_1 = 9;
        }
        param_1[8] = local_10;
        param_1[7] = local_18;
        param_2[1] = local_20;
        param_2[2] = (int)(local_8 + (param_2[2] - *param_2));
        *param_2 = (int)local_8;
        param_1[0xc] = local_c;
        FUN_1001f600((int)param_1,(int)param_2,local_14);
        return;
      }
      param_1[2] = 0;
      *param_1 = 5;
    case 5:
      while (local_14 = param_1[1],
            (uint)param_1[2] < (local_14 >> 5 & 0x1f) + (local_14 & 0x1f) + 0x102) {
        local_14 = param_1[4];
        for (; local_18 < local_14; local_18 = local_18 + 8) {
          if (local_20 == 0) {
            param_1[8] = local_10;
            param_1[7] = local_18;
            param_2[1] = 0;
            param_2[2] = (int)(local_8 + (param_2[2] - *param_2));
            *param_2 = (int)local_8;
            param_1[0xc] = local_c;
            FUN_1001f600((int)param_1,(int)param_2,param_3);
            return;
          }
          param_3 = 0;
          local_20 = local_20 - 1;
          bVar1 = *local_8;
          local_8 = local_8 + 1;
          local_10 = local_10 | (uint)bVar1 << ((byte)local_18 & 0x1f);
        }
        local_38 = (*(uint *)(&DAT_10030ac8 + local_14 * 4) & local_10) * 8 + param_1[5];
        bVar1 = *(byte *)(local_38 + 1);
        local_14 = (uint)bVar1;
        local_34 = *(uint *)(local_38 + 4);
        if (local_34 < 0x10) {
          local_10 = local_10 >> (bVar1 & 0x1f);
          local_18 = local_18 - local_14;
          *(uint *)(param_1[3] + param_1[2] * 4) = local_34;
          param_1[2] = param_1[2] + 1;
        }
        else {
          if (local_34 == 0x12) {
            local_3c = 7;
            local_40 = 0xb;
          }
          else {
            local_3c = local_34 - 0xe;
            local_40 = 3;
          }
          for (; local_18 < local_3c + local_14; local_18 = local_18 + 8) {
            if (local_20 == 0) {
              param_1[8] = local_10;
              param_1[7] = local_18;
              param_2[1] = 0;
              param_2[2] = (int)(local_8 + (param_2[2] - *param_2));
              *param_2 = (int)local_8;
              param_1[0xc] = local_c;
              FUN_1001f600((int)param_1,(int)param_2,param_3);
              return;
            }
            param_3 = 0;
            local_20 = local_20 - 1;
            bVar2 = *local_8;
            local_8 = local_8 + 1;
            local_10 = local_10 | (uint)bVar2 << ((byte)local_18 & 0x1f);
          }
          local_10 = local_10 >> (bVar1 & 0x1f);
          local_40 = local_40 + (*(uint *)(&DAT_10030ac8 + local_3c * 4) & local_10);
          local_10 = local_10 >> ((byte)local_3c & 0x1f);
          local_18 = (local_18 - local_14) - local_3c;
          local_3c = param_1[2];
          local_14 = param_1[1];
          if (((local_14 >> 5 & 0x1f) + (local_14 & 0x1f) + 0x102 < (uint)(local_40 + local_3c)) ||
             ((local_34 == 0x10 && (local_3c == 0)))) {
            *param_1 = 9;
            param_2[6] = (int)s_invalid_bit_length_repeat_10030524;
            param_1[8] = local_10;
            param_1[7] = local_18;
            param_2[1] = local_20;
            param_2[2] = (int)(local_8 + (param_2[2] - *param_2));
            *param_2 = (int)local_8;
            param_1[0xc] = local_c;
            FUN_1001f600((int)param_1,(int)param_2,-3);
            return;
          }
          if (local_34 == 0x10) {
            local_34 = *(uint *)(param_1[3] + -4 + local_3c * 4);
          }
          else {
            local_34 = 0;
          }
          do {
            *(uint *)(param_1[3] + local_3c * 4) = local_34;
            local_3c = local_3c + 1;
            local_40 = local_40 + -1;
          } while (local_40 != 0);
          param_1[2] = local_3c;
          local_40 = 0;
        }
      }
      FUN_1001e839(param_1[5],(int)param_2);
      param_1[5] = 0;
      local_50[1] = 9;
      local_54 = 6;
      local_14 = param_1[1];
      local_14 = FUN_1001e4d5((local_14 & 0x1f) + 0x101,(local_14 >> 5 & 0x1f) + 1,(int *)param_1[3]
                              ,(uint *)(local_50 + 1),&local_54,local_50,local_50 + 2,(int)param_2);
      if (local_14 != 0) {
        if (local_14 == 0xfffffffd) {
          *param_1 = 9;
        }
        param_1[8] = local_10;
        param_1[7] = local_18;
        param_2[1] = local_20;
        param_2[2] = (int)(local_8 + (param_2[2] - *param_2));
        *param_2 = (int)local_8;
        param_1[0xc] = local_c;
        FUN_1001f600((int)param_1,(int)param_2,local_14);
        return;
      }
      local_44 = FUN_1001e8c0((char)local_50[1],(char)local_54,local_50[0],local_50[2],(int)param_2)
      ;
      if (local_44 == (undefined4 *)0x0) {
        FUN_1001e839(local_50[2],(int)param_2);
        FUN_1001e839(local_50[0],(int)param_2);
        param_1[8] = local_10;
        param_1[7] = local_18;
        param_2[1] = local_20;
        param_2[2] = (int)(local_8 + (param_2[2] - *param_2));
        *param_2 = (int)local_8;
        param_1[0xc] = local_c;
        FUN_1001f600((int)param_1,(int)param_2,-4);
        return;
      }
      (*(code *)param_2[9])(param_2[10],param_1[3]);
      param_1[3] = local_44;
      param_1[1] = local_50[0];
      param_1[2] = local_50[2];
      *param_1 = 6;
    case 6:
      param_1[8] = local_10;
      param_1[7] = local_18;
      param_2[1] = local_20;
      param_2[2] = (int)(local_8 + (param_2[2] - *param_2));
      *param_2 = (int)local_8;
      param_1[0xc] = local_c;
      iVar5 = FUN_1001e924((int)param_1,param_2,param_3);
      if (iVar5 != 1) {
        FUN_1001f600((int)param_1,(int)param_2,iVar5);
        return;
      }
      param_3 = 0;
      FUN_1001f5df(param_1[3],(int)param_2);
      FUN_1001e839(param_1[2],(int)param_2);
      FUN_1001e839(param_1[1],(int)param_2);
      local_8 = (byte *)*param_2;
      local_20 = param_2[1];
      local_10 = param_1[8];
      local_18 = param_1[7];
      local_c = (void *)param_1[0xc];
      if (local_c < (void *)param_1[0xb]) {
        local_1c = (param_1[0xb] - (int)local_c) - 1;
      }
      else {
        local_1c = param_1[10] - (int)local_c;
      }
      if (param_1[6] != 0) {
        if (7 < local_18) {
          local_18 = local_18 - 8;
          local_20 = local_20 + 1;
          local_8 = local_8 + -1;
        }
        *param_1 = 7;
switchD_10019e1a_caseD_7:
        param_1[0xc] = local_c;
        iVar5 = FUN_1001f600((int)param_1,(int)param_2,param_3);
        local_c = (void *)param_1[0xc];
        if (local_c < (void *)param_1[0xb]) {
          local_1c = (param_1[0xb] - (int)local_c) - 1;
        }
        else {
          local_1c = param_1[10] - (int)local_c;
        }
        if (param_1[0xb] != param_1[0xc]) {
          param_1[8] = local_10;
          param_1[7] = local_18;
          param_2[1] = local_20;
          param_2[2] = (int)(local_8 + (param_2[2] - *param_2));
          *param_2 = (int)local_8;
          param_1[0xc] = local_c;
          FUN_1001f600((int)param_1,(int)param_2,iVar5);
          return;
        }
        *param_1 = 8;
        goto switchD_10019e1a_caseD_8;
      }
      *param_1 = 0;
      break;
    case 7:
      goto switchD_10019e1a_caseD_7;
    case 8:
switchD_10019e1a_caseD_8:
      param_1[8] = local_10;
      param_1[7] = local_18;
      param_2[1] = local_20;
      param_2[2] = (int)(local_8 + (param_2[2] - *param_2));
      *param_2 = (int)local_8;
      param_1[0xc] = local_c;
      FUN_1001f600((int)param_1,(int)param_2,1);
      return;
    case 9:
      param_1[8] = local_10;
      param_1[7] = local_18;
      param_2[1] = local_20;
      param_2[2] = (int)(local_8 + (param_2[2] - *param_2));
      *param_2 = (int)local_8;
      param_1[0xc] = local_c;
      FUN_1001f600((int)param_1,(int)param_2,-3);
      return;
    default:
      param_1[8] = local_10;
      param_1[7] = local_18;
      param_2[1] = local_20;
      param_2[2] = (int)(local_8 + (param_2[2] - *param_2));
      *param_2 = (int)local_8;
      param_1[0xc] = local_c;
      FUN_1001f600((int)param_1,(int)param_2,-2);
      return;
    }
  } while( true );
}


