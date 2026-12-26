
/* ==== FUN_1002a9a6 @ 1002a9a6 ==== 
 * signature: undefined4 __cdecl FUN_1002a9a6(ushort * param_1, int * param_2, byte * param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 1002a9a6-1002afb4
 */

undefined4 __cdecl
FUN_1002a9a6(ushort *param_1,int *param_2,byte *param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  char cVar1;
  char *pcVar2;
  ushort uVar3;
  int iVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  byte bVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  char local_5c [23];
  char local_45;
  ushort local_40;
  uint local_3e;
  uint local_3a;
  ushort local_36;
  int local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  byte *local_18;
  int local_14;
  char *local_10;
  uint local_c;
  undefined4 local_8;
  
  local_10 = local_5c;
  iVar6 = 0;
  local_8 = local_8 & 0xffff0000;
  local_c = 0;
  local_1c = 0;
  local_20 = 0;
  local_24 = 0;
  local_34 = 0;
  iVar4 = 0;
  local_30 = 0;
  local_14 = 0;
  local_2c = 0;
  local_18 = param_3;
  local_28 = 1;
  for (; (((bVar5 = *param_3, bVar5 == 0x20 || (bVar5 == 9)) || (bVar5 == 10)) || (bVar5 == 0xd));
      param_3 = param_3 + 1) {
  }
  do {
    bVar5 = *param_3;
    pbVar8 = param_3 + 1;
    switch(iVar4) {
    case 0:
      if (((char)bVar5 < '1') || ('9' < (char)bVar5)) {
        if (*PTR_DAT_1008d7c0 == bVar5) {
          iVar4 = 5;
        }
        else if (bVar5 == 0x2b) {
          local_8 = (uint)local_8._2_2_ << 0x10;
          iVar4 = 2;
        }
        else if (bVar5 == 0x2d) {
          local_8 = CONCAT22(local_8._2_2_,0x8000);
          iVar4 = 2;
        }
        else {
          if (bVar5 != 0x30) goto LAB_1002ae5b;
          iVar4 = 1;
        }
        break;
      }
      iVar4 = 3;
      goto LAB_1002ae60;
    case 1:
      local_1c = 1;
      if (('0' < (char)bVar5) && ((char)bVar5 < ':')) {
        iVar4 = 3;
        goto LAB_1002ae60;
      }
      if (*PTR_DAT_1008d7c0 == bVar5) {
        iVar4 = 4;
      }
      else if ((bVar5 == 0x2b) || (bVar5 == 0x2d)) {
        iVar4 = 0xb;
        pbVar8 = param_3;
      }
      else if (bVar5 == 0x30) {
        iVar4 = 1;
      }
      else {
        if (((char)bVar5 < 'D') ||
           (('E' < (char)bVar5 && (((char)bVar5 < 'd' || ('e' < (char)bVar5)))))) goto LAB_1002ae5b;
        iVar4 = 6;
      }
      break;
    case 2:
      if (('0' < (char)bVar5) && ((char)bVar5 < ':')) {
        iVar4 = 3;
        goto LAB_1002ae60;
      }
      if (*PTR_DAT_1008d7c0 == bVar5) {
        iVar4 = 5;
      }
      else if (bVar5 == 0x30) {
        iVar4 = 1;
      }
      else {
        iVar4 = 10;
        pbVar8 = local_18;
      }
      break;
    case 3:
      local_1c = 1;
      while( true ) {
        if (DAT_1008d7b8 < 2) {
          uVar7 = *(ushort *)(PTR_DAT_1008d7d0 + (uint)bVar5 * 2) & 4;
        }
        else {
          uVar3 = FUN_10028192((uint)bVar5,4);
          uVar7 = CONCAT22(extraout_var,uVar3);
        }
        if (uVar7 == 0) break;
        if (local_c < 0x19) {
          local_c = local_c + 1;
          pcVar2 = local_10 + 1;
          *local_10 = bVar5 - 0x30;
          local_10 = pcVar2;
        }
        else {
          local_14 = local_14 + 1;
        }
        bVar5 = *pbVar8;
        pbVar8 = pbVar8 + 1;
      }
      if (*PTR_DAT_1008d7c0 == bVar5) {
        iVar4 = 4;
      }
      else if ((bVar5 == 0x2b) || (bVar5 == 0x2d)) {
        iVar4 = 0xb;
        pbVar8 = pbVar8 + -1;
      }
      else {
        if (((char)bVar5 < 'D') ||
           (('E' < (char)bVar5 && (((char)bVar5 < 'd' || ('e' < (char)bVar5)))))) goto LAB_1002ae5b;
        iVar4 = 6;
      }
      break;
    case 4:
      local_1c = 1;
      local_20 = 1;
      if (local_c == 0) {
        while (bVar5 == 0x30) {
          local_14 = local_14 + -1;
          bVar5 = *pbVar8;
          pbVar8 = pbVar8 + 1;
        }
      }
      while( true ) {
        if (DAT_1008d7b8 < 2) {
          uVar7 = *(ushort *)(PTR_DAT_1008d7d0 + (uint)bVar5 * 2) & 4;
        }
        else {
          uVar3 = FUN_10028192((uint)bVar5,4);
          uVar7 = CONCAT22(extraout_var_00,uVar3);
        }
        if (uVar7 == 0) break;
        if (local_c < 0x19) {
          local_c = local_c + 1;
          pcVar2 = local_10 + 1;
          *local_10 = bVar5 - 0x30;
          local_10 = pcVar2;
          local_14 = local_14 + -1;
        }
        bVar5 = *pbVar8;
        pbVar8 = pbVar8 + 1;
      }
      if ((bVar5 == 0x2b) || (bVar5 == 0x2d)) {
        iVar4 = 0xb;
        pbVar8 = pbVar8 + -1;
      }
      else {
        if (((char)bVar5 < 'D') ||
           (('E' < (char)bVar5 && (((char)bVar5 < 'd' || ('e' < (char)bVar5)))))) goto LAB_1002ae5b;
        iVar4 = 6;
      }
      break;
    case 5:
      local_20 = 1;
      if (DAT_1008d7b8 < 2) {
        uVar7 = *(ushort *)(PTR_DAT_1008d7d0 + (uint)bVar5 * 2) & 4;
      }
      else {
        uVar3 = FUN_10028192((uint)bVar5,4);
        uVar7 = CONCAT22(extraout_var_01,uVar3);
      }
      if (uVar7 != 0) {
        iVar4 = 4;
        goto LAB_1002ae60;
      }
      iVar4 = 10;
      pbVar8 = local_18;
      break;
    case 6:
      local_18 = param_3 + -1;
      if (('0' < (char)bVar5) && ((char)bVar5 < ':')) {
        iVar4 = 9;
        goto LAB_1002ae60;
      }
      if (bVar5 == 0x2b) {
        iVar4 = 7;
      }
      else if (bVar5 == 0x2d) {
        local_28 = -1;
        iVar4 = 7;
      }
      else if (bVar5 == 0x30) {
        iVar4 = 8;
      }
      else {
        iVar4 = 10;
        pbVar8 = local_18;
      }
      break;
    case 7:
      if (('0' < (char)bVar5) && ((char)bVar5 < ':')) {
        iVar4 = 9;
        goto LAB_1002ae60;
      }
      if (bVar5 == 0x30) {
        iVar4 = 8;
      }
      else {
        iVar4 = 10;
        pbVar8 = local_18;
      }
      break;
    case 8:
      local_24 = 1;
      while (bVar5 == 0x30) {
        bVar5 = *pbVar8;
        pbVar8 = pbVar8 + 1;
      }
      if (('0' < (char)bVar5) && ((char)bVar5 < ':')) {
        iVar4 = 9;
        goto LAB_1002ae60;
      }
      goto LAB_1002ae5b;
    case 9:
      local_24 = 1;
      iVar6 = 0;
      while( true ) {
        if (DAT_1008d7b8 < 2) {
          uVar7 = *(ushort *)(PTR_DAT_1008d7d0 + (uint)bVar5 * 2) & 4;
        }
        else {
          uVar3 = FUN_10028192((uint)bVar5,4);
          uVar7 = CONCAT22(extraout_var_02,uVar3);
        }
        if (uVar7 == 0) goto LAB_1002adf1;
        iVar6 = (char)bVar5 + -0x30 + iVar6 * 10;
        if (0x1450 < iVar6) break;
        bVar5 = *pbVar8;
        pbVar8 = pbVar8 + 1;
      }
      iVar6 = 0x1451;
LAB_1002adf1:
      while( true ) {
        if (DAT_1008d7b8 < 2) {
          uVar7 = *(ushort *)(PTR_DAT_1008d7d0 + (uint)bVar5 * 2) & 4;
        }
        else {
          uVar3 = FUN_10028192((uint)bVar5,4);
          uVar7 = CONCAT22(extraout_var_03,uVar3);
        }
        if (uVar7 == 0) break;
        bVar5 = *pbVar8;
        pbVar8 = pbVar8 + 1;
      }
LAB_1002ae5b:
      iVar4 = 10;
LAB_1002ae60:
      pbVar8 = pbVar8 + -1;
      break;
    case 0xb:
      if (param_7 == 0) goto LAB_1002ae5b;
      local_18 = param_3;
      if (bVar5 == 0x2b) {
        iVar4 = 7;
      }
      else if (bVar5 == 0x2d) {
        local_28 = -1;
        iVar4 = 7;
      }
      else {
        iVar4 = 10;
        pbVar8 = param_3;
      }
    }
    param_3 = pbVar8;
  } while (iVar4 != 10);
  *param_2 = (int)pbVar8;
  if (local_1c != 0) {
    if (0x18 < local_c) {
      if ('\x04' < local_45) {
        local_45 = local_45 + '\x01';
      }
      local_10 = local_10 + -1;
      local_14 = local_14 + 1;
      local_c = 0x18;
    }
    if (local_c == 0) {
      local_40 = 0;
      local_3a = 0;
      local_36 = 0;
      local_3e = 0;
      goto LAB_1002af47;
    }
    local_10 = local_10 + -1;
    cVar1 = *local_10;
    while (cVar1 == '\0') {
      local_10 = local_10 + -1;
      local_c = local_c - 1;
      local_14 = local_14 + 1;
      cVar1 = *local_10;
    }
    FUN_1002a889(local_5c,local_c,(uint *)&local_40);
    if (local_28 < 0) {
      iVar6 = -iVar6;
    }
    uVar7 = iVar6 + local_14;
    if (local_24 == 0) {
      uVar7 = uVar7 + param_5;
    }
    if (local_20 == 0) {
      uVar7 = uVar7 - param_6;
    }
    if ((int)uVar7 < 0x1451) {
      if (-0x1451 < (int)uVar7) {
        FUN_1002cadc((int *)&local_40,uVar7,param_4);
        goto LAB_1002af47;
      }
      local_30 = 1;
    }
    else {
      local_34 = 1;
    }
  }
  local_3e = local_8;
  local_3a = local_8;
  local_40 = (ushort)local_8;
  local_36 = (ushort)local_8;
LAB_1002af47:
  if (local_1c == 0) {
    local_40 = 0;
    local_3a = 0;
    local_36 = 0;
    local_3e = 0;
    local_2c = 4;
  }
  else if (local_34 == 0) {
    if (local_30 != 0) {
      local_40 = 0;
      local_3a = 0;
      local_36 = 0;
      local_3e = 0;
      local_2c = 1;
    }
  }
  else {
    local_36 = 0x7fff;
    local_3a = 0x80000000;
    local_40 = 0;
    local_3e = 0;
    local_2c = 2;
  }
  *(uint *)(param_1 + 1) = local_3e;
  *param_1 = local_40;
  *(uint *)(param_1 + 3) = local_3a;
  param_1[5] = (ushort)local_8 | local_36;
  return local_2c;
}


