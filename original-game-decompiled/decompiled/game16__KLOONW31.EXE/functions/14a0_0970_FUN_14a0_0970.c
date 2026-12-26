
/* ==== FUN_14a0_0970 @ 14a0:0970 ==== 
 * signature: undefined4 __stdcall16far FUN_14a0_0970(long * param_1)
 * body: 14a0:0970-14a0:09a4;14a0:09a6-14a0:09d6;14a0:09d8-14a0:0a5a;14a0:0a5c-14a0:0a90;14a0:0a92-14a0:0ab0;14a0:0ab2-14a0:0b02;14a0:0b04-14a0:0b1a
 */

undefined4 __stdcall16far FUN_14a0_0970(long *param_1)

{
  int iVar1;
  byte bVar2;
  ulong uVar3;
  long lVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  undefined2 in_DX;
  byte *pbVar8;
  undefined2 unaff_SS;
  undefined4 local_8;
  
  pbVar5 = (byte *)FUN_1180_0cf0((long *)param_1,(uint)((ulong)param_1 >> 0x10));
  if (*pbVar5 == 0xff) {
    uVar6 = 0xffff;
    pbVar8 = pbVar5;
    do {
      pbVar8 = pbVar8 + 1;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
    } while (*pbVar8 != 0);
    uVar6 = ~uVar6 - 1;
  }
  else {
    uVar6 = (uint)*pbVar5;
  }
  iVar1 = uVar6 - 3;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  if (*pbVar5 == 0xff) {
    uVar6 = 0xffff;
    pbVar8 = pbVar5;
    do {
      pbVar8 = pbVar8 + 1;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
    } while (*pbVar8 != 0);
    uVar6 = ~uVar6 - 1;
  }
  else {
    uVar6 = (uint)*pbVar5;
  }
  bVar2 = pbVar5[uVar6];
  while ((bVar2 != 0x2e && (iVar1 <= (int)uVar6))) {
    uVar6 = uVar6 - 1;
    bVar2 = pbVar5[uVar6];
  }
  if ((int)uVar6 < iVar1) {
    local_8._0_2_ = 0;
    local_8._2_2_ = 0;
  }
  else {
    local_8 = 0x2e00;
    if (*pbVar5 == 0xff) {
      uVar7 = 0xffff;
      pbVar8 = pbVar5;
      do {
        pbVar8 = pbVar8 + 1;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
      } while (*pbVar8 != 0);
      uVar7 = ~uVar7 - 1;
    }
    else {
      uVar7 = (uint)*pbVar5;
    }
    if ((int)(uVar6 + 1) <= (int)uVar7) {
      uVar7 = (uint)pbVar5[uVar6 + 1];
      if ((*(byte *)(uVar7 + 0x12d5) & 2) != 0) {
        uVar7 = uVar7 - 0x20;
      }
      local_8 = (ulong)(uVar7 | 0x2e00);
    }
    uVar3 = local_8;
    local_8 = local_8 << 8;
    if (*pbVar5 == 0xff) {
      uVar7 = 0xffff;
      pbVar8 = pbVar5;
      do {
        pbVar8 = pbVar8 + 1;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
      } while (*pbVar8 != 0);
      uVar7 = ~uVar7 - 1;
    }
    else {
      uVar7 = (uint)*pbVar5;
    }
    if ((int)(uVar6 + 2) <= (int)uVar7) {
      uVar7 = (uint)pbVar5[uVar6 + 2];
      if ((*(byte *)(uVar7 + 0x12d5) & 2) != 0) {
        uVar7 = uVar7 - 0x20;
      }
      local_8._2_2_ = (uint)(uVar3 >> 8);
      local_8 = CONCAT22(local_8._2_2_ | (int)uVar7 >> 0xf,(uint)local_8 | uVar7);
    }
    lVar4 = local_8;
    local_8 = local_8 << 8;
    if (*pbVar5 == 0xff) {
      uVar7 = 0xffff;
      pbVar8 = pbVar5;
      do {
        pbVar8 = pbVar8 + 1;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
      } while (*pbVar8 != 0);
      uVar7 = ~uVar7 - 1;
    }
    else {
      uVar7 = (uint)*pbVar5;
    }
    if ((int)(uVar6 + 3) <= (int)uVar7) {
      uVar6 = (uint)pbVar5[uVar6 + 3];
      if ((*(byte *)(uVar6 + 0x12d5) & 2) != 0) {
        uVar6 = uVar6 - 0x20;
      }
      local_8._2_2_ = (uint)((ulong)lVar4 >> 8);
      local_8 = CONCAT22(local_8._2_2_ | (int)uVar6 >> 0xf,(uint)local_8 | uVar6);
    }
  }
  return CONCAT22(local_8._2_2_,(uint)local_8);
}


