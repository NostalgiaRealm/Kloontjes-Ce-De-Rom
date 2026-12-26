
/* ==== FUN_11d8_064c @ 11d8:064c ==== 
 * signature: bool __stdcall16far FUN_11d8_064c(long * param_1, int param_2)
 * body: 11d8:064c-11d8:06dc;11d8:06de-11d8:0750;11d8:0752-11d8:079e;11d8:07a0-11d8:07bc;11d8:07be-11d8:0872;11d8:0874-11d8:087b
 */

/* WARNING: Type propagation algorithm not settling */

bool __stdcall16far FUN_11d8_064c(long *param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined2 unaff_SS;
  char *pcVar10;
  byte local_216 [262];
  byte local_110 [262];
  int local_a;
  uint local_8;
  undefined4 local_6;
  
  if (param_2 != 0) {
    local_6 = FUN_15e0_4d90((int *)CONCAT22(unaff_SS,&local_a),param_2);
    FUN_1608_32ec(0x104,(char *)CONCAT22(unaff_SS,local_110),(long *)param_1,param_1._2_2_);
    FUN_1608_32ec(0x104,(char *)CONCAT22(unaff_SS,local_216),(long *)param_1,param_1._2_2_);
    uVar4 = FUN_15e0_4d0e((byte *)CONCAT22(unaff_SS,local_216));
    if (-1 < (int)(uVar4 - 1)) {
      local_216[uVar4] = 0;
      local_216[0] = ((byte)uVar4 & -(uVar4 - 1 < 0xff)) - 1;
    }
    pcVar7 = (char *)local_6;
    pcVar10 = local_6;
    if (local_216[0] == 0xff) {
      pbVar9 = local_216;
      uVar4 = 0xffff;
      do {
        pbVar9 = pbVar9 + 1;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
      } while (*pbVar9 != 0);
      local_8 = ~uVar4 - 1;
    }
    else {
      local_8 = (uint)local_216[0];
    }
    while (uVar4 = local_8, local_6._2_2_ = (int)((ulong)pcVar10 >> 0x10), local_6 = pcVar10,
          local_6._2_2_ != 0 || pcVar7 != (char *)0x0) {
      if (0x104 < (int)(local_8 + local_a)) {
        return false;
      }
      pcVar10 = (char *)CONCAT22(local_6._2_2_,pcVar7);
      FUN_1008_060e((char *)CONCAT22(unaff_SS,local_216 + local_8 + 1),pcVar10,local_a);
      local_216[uVar4 + local_a + 1] = 0;
      pbVar9 = local_216;
      uVar4 = 0xffff;
      do {
        pbVar9 = pbVar9 + 1;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
      } while (*pbVar9 != 0);
      local_216[~uVar4] = 0;
      pbVar9 = local_216;
      uVar4 = 0xffff;
      do {
        pbVar9 = pbVar9 + 1;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
      } while (*pbVar9 != 0);
      if (~uVar4 - 1 < 0x100) {
        pbVar9 = local_216;
        iVar5 = -1;
        do {
          pbVar9 = pbVar9 + 1;
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
        } while (*pbVar9 != 0);
        local_216[0] = ~(byte)iVar5 - 1;
      }
      else {
        local_216[0] = 0xff;
      }
      FUN_1180_0242(param_1);
      FUN_1180_02ea((byte *)CONCAT22(unaff_SS,local_216),(long *)param_1,param_1._2_2_);
      pcVar10 = FUN_15e0_4daa((int *)CONCAT22(unaff_SS,&local_a),
                              (char *)CONCAT22(local_6._2_2_,pcVar7));
      local_6._2_2_ = (int)((ulong)pcVar10 >> 0x10);
      bVar3 = FUN_10c8_0000((long *)param_1,param_1._2_2_);
      pcVar7 = (char *)pcVar10;
      pcVar10 = (char *)CONCAT22(local_6._2_2_,(char *)local_6);
      if (bVar3) {
        return true;
      }
    }
    if (local_110[0] == 0xff) {
      pbVar9 = local_110;
      uVar4 = 0xffff;
      do {
        pbVar9 = pbVar9 + 1;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
      } while (*pbVar9 != 0);
      local_8 = ~uVar4 - 1;
    }
    else {
      local_8 = (uint)local_110[0];
    }
    uVar4 = 0xffff;
    pcVar7 = DAT_1628_04f2;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar10 = pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (*pcVar10 != '\0');
    if ((~uVar4 - 1) + local_8 < 0x105) {
      pbVar9 = local_110 + local_8 + 1;
      uVar4 = 0xffff;
      pcVar7 = DAT_1628_04f2;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar10 = pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (*pcVar10 != '\0');
      uVar4 = ~uVar4;
      pbVar8 = (byte *)(pcVar7 + -uVar4);
      for (uVar6 = uVar4 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
        pbVar2 = pbVar9;
        pbVar9 = pbVar9 + 2;
        pbVar1 = pbVar8;
        pbVar8 = pbVar8 + 2;
        *(undefined2 *)pbVar2 = *(undefined2 *)pbVar1;
      }
      for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
        pbVar2 = pbVar9;
        pbVar9 = pbVar9 + 1;
        pbVar1 = pbVar8;
        pbVar8 = pbVar8 + 1;
        *pbVar2 = *pbVar1;
      }
      pbVar9 = local_110;
      uVar4 = 0xffff;
      do {
        pbVar9 = pbVar9 + 1;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
      } while (*pbVar9 != 0);
      local_110[~uVar4] = 0;
      pbVar9 = local_110;
      uVar4 = 0xffff;
      do {
        pbVar9 = pbVar9 + 1;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
      } while (*pbVar9 != 0);
      if (~uVar4 - 1 < 0x100) {
        pbVar9 = local_110;
        iVar5 = -1;
        do {
          pbVar9 = pbVar9 + 1;
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
        } while (*pbVar9 != 0);
        local_110[0] = ~(byte)iVar5 - 1;
      }
      else {
        local_110[0] = 0xff;
      }
      FUN_1180_0242(param_1);
      FUN_1180_02ea((byte *)CONCAT22(unaff_SS,local_110),(long *)param_1,param_1._2_2_);
      bVar3 = FUN_10c8_0000((long *)param_1,param_1._2_2_);
      return bVar3;
    }
  }
  return false;
}


