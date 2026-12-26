
/* ==== FUN_15c0_563e @ 15c0:563e ==== 
 * signature: undefined __stdcall16far FUN_15c0_563e(undefined4 * param_1)
 * body: 15c0:563e-15c0:56fe;15c0:5700-15c0:5710;15c0:5712-15c0:5738;15c0:573a-15c0:586a;15c0:586c-15c0:58f0;15c0:58f2-15c0:595e;15c0:5960-15c0:5a3e;15c0:5a40-15c0:5a54;15c0:5a56-15c0:5ae7
 */

void __stdcall16far FUN_15c0_563e(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  char cVar3;
  bool bVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined4 local_32;
  int local_2e;
  int iStack_2c;
  undefined4 local_2a;
  undefined4 local_26;
  undefined4 local_22;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  uint local_e;
  char local_b;
  undefined2 local_8;
  undefined4 *local_6;
  
  local_6 = param_1;
  puVar5 = (undefined4 *)param_1;
  cVar3 = FUN_1608_43da((int)*(char *)((int)puVar5[3] + 0xe));
  if (cVar3 == '\0') {
    return;
  }
  local_8 = 1;
  uVar9 = (undefined2)((ulong)local_6 >> 0x10);
  puVar7 = *(undefined4 **)((undefined4 *)local_6 + 2);
  uVar9 = *(undefined2 *)((int)(undefined4 *)local_6 + 10);
  local_26 = *puVar7;
  local_22 = puVar7[1];
  local_e = *(byte *)((int)*local_6 + 1) & 0x3f;
  local_32 = (char *)CONCAT22(DAT_1628_1bd8,(char *)0x784e);
  local_16 = local_26;
  local_12 = local_22;
  if ((*(char *)0x784e == '\0') ||
     (bVar4 = FUN_1050_1830(4,(long)(int)*(char *)((int)*local_6 + 0x16)), !bVar4)) {
    if (local_e == 0x21) {
      if (*local_32 != '\0') {
        puVar7 = (undefined4 *)0x781d;
LAB_15c0_5721:
        FUN_1158_070e(puVar7,(uint *)&UINT_1628_1620);
      }
    }
    else if (local_e == 0x23) {
      if (*local_32 != '\0') {
        puVar7 = (undefined4 *)0x7823;
        goto LAB_15c0_5721;
      }
    }
    else if (local_e == 0x24) {
      local_e = 1;
    }
  }
  else {
    if ((local_e == 0x24) || (local_e == 1)) {
      local_e = 0x60;
    }
    else {
      local_e = 0x20;
    }
    FUN_15c0_4a98((uint)*(byte *)((int)*local_6 + 0x15));
  }
  FUN_10a0_1a34();
  if (((local_e == 1) || (local_e == 2)) || (local_e == 3)) {
    local_b = '\0';
  }
  else {
    local_b = '\x01';
  }
  uVar9 = (undefined2)((ulong)local_6 >> 0x10);
  puVar7 = (undefined4 *)local_6;
  iVar6 = *(int *)(puVar7 + 5);
  if (iVar6 == 7) {
    local_8 = (undefined2)((ulong)puVar7[3] >> 0x10);
    iVar6 = (int)puVar7[3];
    if (*(char *)(iVar6 + 0x1a) != '\0') {
      local_2a = local_12;
      local_2e = (int)local_16;
      iStack_2c = (int)((ulong)local_16 >> 0x10);
      _local_2e = CONCAT22(iStack_2c + *(char *)(iVar6 + 0x1a),local_2e + *(char *)(iVar6 + 0x1a));
      FUN_1150_02b6((int *)CONCAT22(unaff_SS,&local_2e));
      local_12 = CONCAT22(local_12._2_2_ - *(char *)(iVar6 + 0x1a),
                          (int)local_12 - *(char *)(iVar6 + 0x1a));
    }
    if (*(char *)(iVar6 + 0x18) != '\0') {
      FUN_10b0_0e82((int)*(char *)(iVar6 + 0x18),(int)*(char *)(iVar6 + 0x18));
      FUN_1158_0590((int *)CONCAT22(unaff_SS,&local_16));
      FUN_1068_0158((int)*(char *)(iVar6 + 0x18),(int)*(char *)(iVar6 + 0x18),
                    (int *)CONCAT22(unaff_SS,&local_16));
      FUN_10b0_0e82(1,1);
    }
    if (*(char *)(iVar6 + 0x1b) == '\x01') {
      local_12 = CONCAT22(local_12._2_2_ + -0x10,(int)local_12);
    }
    if (((*(char *)(iVar6 + 0x19) != '\0') || (local_e == 0)) && (local_b != '\0')) {
      if (*(char *)0x4649 != '\0') {
        FUN_1018_011e((uint *)CONCAT22((int)((ulong)((undefined4 *)local_6)[3] >> 0x10),
                                       (uint *)((int)((undefined4 *)local_6)[3] + 0x1e)));
      }
      FUN_1080_0d30((byte *)0x16201972);
      FUN_1148_1c54((int *)CONCAT22(unaff_SS,&local_16));
      local_e = 1;
    }
  }
  else if (iVar6 == 8) {
    local_1e = local_16;
    local_1a = local_12;
    if (local_b != '\0') {
      if (*(char *)0x4649 != '\0') {
        FUN_1018_011e((uint *)CONCAT22((int)((ulong)puVar7[3] >> 0x10),
                                       (uint *)((int)puVar7[3] + 0x1e)));
      }
      FUN_1068_0158(0,1,(int *)CONCAT22(unaff_SS,&local_16));
      FUN_1358_054c(0x90009,(int *)CONCAT22(unaff_SS,&local_16));
      FUN_1068_0158(0,-1,(int *)CONCAT22(unaff_SS,&local_16));
      if (*(char *)0x4649 != '\0') {
        FUN_15d0_951a();
      }
    }
    FUN_1358_0504(0x90009,(int *)CONCAT22(unaff_SS,&local_16));
  }
  else if (((0 < iVar6 + -8) && (!SBORROW2(iVar6 + -8,1))) && (iVar6 + -9 < 2)) {
    local_1e = local_26;
    local_1a = local_22;
    if (local_b != '\0') {
      if (*(char *)0x4649 != '\0') {
        FUN_1018_011e((uint *)CONCAT22((int)((ulong)puVar7[3] >> 0x10),
                                       (uint *)((int)puVar7[3] + 0x1e)));
      }
      FUN_1148_1c54((int *)CONCAT22(unaff_SS,&local_26));
      if (*(char *)0x4649 != '\0') {
        FUN_15d0_951a();
      }
    }
    FUN_15c0_561a((int *)CONCAT22(unaff_SS,&local_1e));
    if (*(int *)((undefined4 *)local_6 + 5) == 9) {
      FUN_1158_0590((int *)CONCAT22(unaff_SS,&local_1e));
    }
    else {
      FUN_1248_082a((int *)CONCAT22(unaff_SS,&local_1e));
    }
  }
  uVar9 = (undefined2)((ulong)local_6 >> 0x10);
  uVar1 = ((undefined4 *)local_6)[3];
  FUN_10a8_1586((int *)CONCAT22(unaff_SS,&local_16),&local_26,unaff_SS,
                *(int *)((undefined4 *)local_6 + 5),(int)uVar1,(int)((ulong)uVar1 >> 0x10));
  puVar7 = (undefined4 *)local_6;
  uVar9 = (undefined2)((ulong)local_6 >> 0x10);
  if ((*(char *)0x4649 == '\0') ||
     (((local_e != 1 && (local_e != 0x24)) || (*(char *)((int)puVar5[3] + 0x30) < '\x01')))) {
    FUN_10a8_1352(*(int *)(puVar7 + 6),local_e,&local_16,unaff_SS,1,puVar7[3]);
  }
  else {
    FUN_15c0_54de(*(int *)(puVar7 + 6),local_e,&local_16,unaff_SS,1,puVar7[3]);
  }
  uVar9 = (undefined2)((ulong)local_6 >> 0x10);
  uVar1 = ((undefined4 *)local_6)[3];
  if (*(char *)((int)uVar1 + 0x1b) == '\x01') {
    FUN_1610_57ac((undefined4 *)CONCAT22(unaff_SS,&local_26),((undefined4 *)local_6)[3]);
  }
  puVar2 = (undefined4 *)*(undefined4 *)((int)DAT_1628_2592 + 0x96);
  uVar9 = (undefined2)((ulong)*local_6 >> 0x10);
  iVar8 = (int)*local_6;
  iVar6 = *(int *)(iVar8 + 6);
  iVar6 = FUN_10a0_07b0(CONCAT22(*(uint *)(iVar8 + 4) | iVar6 >> 0xf,iVar6),(undefined4 *)puVar2,
                        (int)((ulong)puVar2 >> 0x10));
  if (iVar6 != 0) {
    if (*(int *)((undefined4 *)local_6 + 5) == 9) {
      iVar6 = *(int *)((int)DAT_1628_2592 + 0x7c0);
      if (iVar6 == 0) {
        FUN_1090_02b0(CONCAT22(local_1e._2_2_ + 1,(int)local_1e + 1));
        FUN_11f8_05e4((int)local_1a + -1,local_1a._2_2_ + -1);
        FUN_1090_02b0(CONCAT22((int)((ulong)local_1e >> 0x10),(int)local_1a + -1));
        FUN_11f8_05e4((int)local_1e,local_1a._2_2_ + -1);
      }
      else {
        if (iVar6 == 1) {
          FUN_1068_0158(2,2,(int *)CONCAT22(unaff_SS,&local_1e));
        }
        else if (iVar6 != 2) goto LAB_15c0_5ac6;
        FUN_1150_02b6((int *)CONCAT22(unaff_SS,&local_1e));
      }
    }
    else if (*(int *)((undefined4 *)local_6 + 5) == 10) {
      FUN_1068_0158(3,3,(int *)CONCAT22(unaff_SS,&local_1e));
      FUN_1200_04fc((int *)CONCAT22(unaff_SS,&local_1e));
    }
  }
LAB_15c0_5ac6:
  if (puVar5[4] != 0) {
    FUN_10a8_1642(*(int *)((undefined4 *)local_6 + 6),puVar5[4]);
  }
  return;
}


