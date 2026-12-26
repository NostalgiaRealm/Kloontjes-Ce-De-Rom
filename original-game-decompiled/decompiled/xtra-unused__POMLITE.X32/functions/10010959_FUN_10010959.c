
/* ==== FUN_10010959 @ 10010959 ==== 
 * signature: undefined4 __cdecl FUN_10010959(int param_1, uint param_2, ushort param_3, int param_4, byte param_5, short * param_6)
 * body: 10010959-10010c8e
 */

undefined4 __cdecl
FUN_10010959(int param_1,uint param_2,ushort param_3,int param_4,byte param_5,short *param_6)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  uint local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined2 local_1c;
  undefined4 local_1a;
  undefined4 local_16;
  undefined1 local_12;
  char cStack_11;
  undefined4 local_10;
  int local_c;
  short *local_8;
  
  local_28 = 0xcc;
  local_27 = 0xcc;
  local_26 = 0xcc;
  local_25 = 0xcc;
  local_24 = 0xcc;
  local_23 = 0xcc;
  local_22 = 0xcc;
  local_21 = 0xcc;
  local_20 = 0xcc;
  local_1f = 0xcc;
  local_1e = 0xfb;
  local_1d = 0x3f;
  local_10 = 1;
  uVar1 = param_3 & 0x7fff;
  if ((param_3 & 0x8000) == 0) {
    *(undefined1 *)(param_6 + 1) = 0x20;
  }
  else {
    *(undefined1 *)(param_6 + 1) = 0x2d;
  }
  if (((uVar1 == 0) && (param_2 == 0)) && (param_1 == 0)) {
    *(undefined1 *)(param_6 + 1) = 0x20;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(undefined1 *)(param_6 + 2) = 0x30;
    *(undefined1 *)((int)param_6 + 5) = 0;
    *param_6 = 0;
    return 1;
  }
  if (uVar1 == 0x7fff) {
    *param_6 = 1;
    if (((param_2 != 0x80000000) || (param_1 != 0)) && ((param_2 & 0x40000000) == 0)) {
      *(undefined4 *)(param_6 + 2) = DAT_1002c77c;
      param_6[4] = DAT_1002c780;
      *(undefined1 *)(param_6 + 5) = DAT_1002c782;
      *(undefined1 *)((int)param_6 + 3) = 6;
      return 0;
    }
    if ((((param_3 & 0x8000) != 0) && (param_2 == 0xc0000000)) && (param_1 == 0)) {
      *(undefined4 *)(param_6 + 2) = DAT_1002c784;
      param_6[4] = DAT_1002c788;
      *(undefined1 *)((int)param_6 + 3) = 5;
      return 0;
    }
    if ((param_2 == 0x80000000) && (param_1 == 0)) {
      *(undefined4 *)(param_6 + 2) = DAT_1002c78c;
      param_6[4] = DAT_1002c790;
      *(undefined1 *)((int)param_6 + 3) = 5;
      return 0;
    }
    *(undefined4 *)(param_6 + 2) = DAT_1002c794;
    param_6[4] = DAT_1002c798;
    *(undefined1 *)(param_6 + 5) = DAT_1002c79a;
    *(undefined1 *)((int)param_6 + 3) = 6;
    return 0;
  }
  local_12 = (undefined1)uVar1;
  cStack_11 = (char)(uVar1 >> 8);
  sVar6 = (short)(((uint)(uVar1 >> 8) + (param_2 >> 0x18) * 2) * 0x4d + (uint)uVar1 * 0x4d10 +
                  -0x134312f4 >> 0x10);
  local_1c = 0;
  local_16 = param_2;
  local_1a = param_1;
  FUN_10011150((int *)&local_1c,-(int)sVar6,1);
  if (0x3ffe < CONCAT11(cStack_11,local_12)) {
    sVar6 = sVar6 + 1;
    FUN_10010f10((int *)&local_1c,(int *)&local_28);
  }
  *param_6 = sVar6;
  if (((param_5 & 1) != 0) && (param_4 = param_4 + sVar6, param_4 < 1)) {
    *(undefined1 *)(param_6 + 1) = 0x20;
    *param_6 = 0;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(undefined1 *)(param_6 + 2) = 0x30;
    *(undefined1 *)((int)param_6 + 5) = 0;
    return 1;
  }
  if (0x15 < param_4) {
    param_4 = 0x15;
  }
  uVar1 = CONCAT11(cStack_11,local_12);
  local_12 = 0;
  cStack_11 = '\0';
  iVar7 = uVar1 - 0x3ffe;
  iVar3 = 8;
  do {
    ___shl_12((uint *)&local_1c);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (iVar7 < 0) {
    for (uVar8 = -iVar7 & 0xff; uVar8 != 0; uVar8 = uVar8 - 1) {
      FUN_10010203((uint *)&local_1c);
    }
  }
  local_c = param_4 + 1;
  psVar4 = param_6 + 2;
  local_8 = psVar4;
  iVar3 = local_1a;
  uVar8 = local_16;
  if (0 < local_c) {
    do {
      local_16._2_2_ = (undefined2)(uVar8 >> 0x10);
      local_16._0_2_ = (undefined2)uVar8;
      local_1a._2_2_ = (undefined2)((uint)iVar3 >> 0x10);
      local_1a._0_2_ = (undefined2)iVar3;
      local_34 = CONCAT22((undefined2)local_1a,local_1c);
      uStack_30 = CONCAT22((undefined2)local_16,local_1a._2_2_);
      uStack_2c = CONCAT13(cStack_11,CONCAT12(local_12,local_16._2_2_));
      local_1a = iVar3;
      local_16 = uVar8;
      ___shl_12((uint *)&local_1c);
      ___shl_12((uint *)&local_1c);
      FUN_10010167((uint *)&local_1c,&local_34);
      ___shl_12((uint *)&local_1c);
      *(char *)psVar4 = cStack_11 + '0';
      psVar4 = (short *)((int)psVar4 + 1);
      cStack_11 = '\0';
      local_c = local_c + -1;
      iVar3 = local_1a;
      uVar8 = local_16;
    } while (local_c != 0);
  }
  psVar5 = psVar4 + -1;
  if (*(char *)((int)psVar4 + -1) < '5') {
    if (psVar5 < local_8) {
LAB_10010c6e:
      *param_6 = 0;
      *(char *)local_8 = '0';
      *(undefined1 *)(param_6 + 1) = 0x20;
      *(undefined1 *)((int)param_6 + 3) = 1;
      *(undefined1 *)((int)param_6 + 5) = 0;
      return 1;
    }
    do {
      if ((char)*psVar5 != '0') break;
      psVar5 = (short *)((int)psVar5 + -1);
    } while (local_8 <= psVar5);
    if (psVar5 < local_8) goto LAB_10010c6e;
    goto LAB_10010c3b;
  }
  if (psVar5 < local_8) {
LAB_10010c32:
    psVar5 = (short *)((int)psVar5 + 1);
    *param_6 = *param_6 + 1;
  }
  else {
    do {
      if ((char)*psVar5 != '9') break;
      *(char *)psVar5 = '0';
      psVar5 = (short *)((int)psVar5 + -1);
    } while (local_8 <= psVar5);
    if (psVar5 < local_8) goto LAB_10010c32;
  }
  *(char *)psVar5 = (char)*psVar5 + '\x01';
LAB_10010c3b:
  cVar2 = ((char)psVar5 - (char)param_6) + -3;
  *(char *)((int)param_6 + 3) = cVar2;
  *(undefined1 *)(cVar2 + 4 + (int)param_6) = 0;
  return local_10;
}


