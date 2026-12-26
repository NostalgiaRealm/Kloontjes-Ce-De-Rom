
/* ==== FUN_1180_0974 @ 1180:0974 ==== 
 * signature: undefined __stdcall16far FUN_1180_0974(long param_1, long * param_2, byte * param_3)
 * body: 1180:0974-1180:0af4;1180:0af6-1180:0ba0
 */

/* WARNING: Variable defined which should be unmapped: param_2 */

void __stdcall16far FUN_1180_0974(long param_1,long *param_2,byte *param_3)

{
  long *plVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  byte *pbVar6;
  long *plVar7;
  long *plVar8;
  uint unaff_SS;
  long *plVar9;
  long local_34c [70];
  long local_234 [70];
  byte local_11c [262];
  undefined4 local_16;
  undefined2 uStack_12;
  undefined4 local_10;
  undefined2 uStack_c;
  long local_a;
  byte *local_6;
  
  if (DAT_1628_26b4 == (undefined4 *)0x0) {
    return;
  }
  if (param_2 == (long *)0x0) {
    param_2 = (long *)CONCAT22(unaff_SS,local_34c);
  }
  uVar2 = *(undefined4 *)
           ((int)*DAT_1628_0bea + *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 0x20) * 0x168 +
           -0x148);
  uVar3 = FUN_1180_0c40((char *)CONCAT22(unaff_SS,local_11c),(int)uVar2,(int)((ulong)uVar2 >> 0x10),
                        DAT_1628_26b4);
  if ((char)uVar3 == '\0') {
    FUN_1180_0c08((char *)CONCAT22(unaff_SS,local_11c),0,(undefined4 *)DAT_1628_26b4,
                  (int)((ulong)DAT_1628_26b4 >> 0x10));
  }
  plVar7 = (long *)0x8196;
  plVar8 = (long *)param_2;
  for (iVar4 = 0x46; iVar4 != 0; iVar4 = iVar4 + -1) {
    plVar1 = plVar8;
    plVar8 = plVar8 + 1;
    plVar9 = plVar7;
    plVar7 = plVar7 + 1;
    *plVar1 = *plVar9;
  }
  FUN_1608_3b32(0x20104,(byte *)CONCAT22(unaff_SS,local_11c),local_234,unaff_SS);
  FUN_1180_0242((long *)CONCAT22(unaff_SS,local_234));
  FUN_1180_0324((byte *)param_3,(int)((ulong)param_3 >> 0x10),(long *)CONCAT22(unaff_SS,local_234));
  FUN_1608_3190(0x104,(byte *)CONCAT22(unaff_SS,local_11c),(long *)CONCAT22(unaff_SS,local_234));
  uVar3 = extraout_DX;
  FUN_1180_0242(param_2);
  plVar9 = param_2;
  iVar4 = FUN_1180_0cf0(local_234,unaff_SS);
  FUN_1180_02ea(CONCAT22(uVar3,iVar4),(long *)plVar9,(uint)((ulong)plVar9 >> 0x10));
  local_a = FUN_1180_0ba2((byte *)CONCAT22(unaff_SS,local_11c),DAT_1628_26b4);
  if (local_a == -1) {
    FUN_1608_32ec(0x104,(char *)CONCAT22(unaff_SS,local_11c),local_234,unaff_SS);
    if (local_11c[0] == 0xff) {
      pbVar6 = local_11c;
      uVar5 = 0xffff;
      do {
        pbVar6 = pbVar6 + 1;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
      } while (*pbVar6 != 0);
      uVar5 = ~uVar5 - 1;
      _local_6 = (byte *)CONCAT22(uVar5,local_6);
    }
    else {
      uVar5 = (uint)local_11c[0];
    }
    if (0 < (int)uVar5) {
      pbVar6 = local_11c + uVar5;
      do {
        if (*pbVar6 == 0x2e) break;
        pbVar6 = pbVar6 + -1;
        uVar5 = uVar5 - 1;
      } while (0 < (int)uVar5);
    }
    if (uVar5 != 0) {
      return;
    }
    local_10 = DAT_1628_0504;
    uStack_c = DAT_1628_0508;
    local_16 = DAT_1628_050a;
    uStack_12 = DAT_1628_050e;
    if (param_1 == 0) {
      pbVar6 = (byte *)&local_10;
    }
    else {
      pbVar6 = (byte *)&local_16;
    }
    _local_6 = (byte *)CONCAT22(unaff_SS,pbVar6);
    if (local_11c[0] == 0xff) {
      pbVar6 = local_11c;
      uVar5 = 0xffff;
      do {
        pbVar6 = pbVar6 + 1;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
      } while (*pbVar6 != 0);
      uVar5 = ~uVar5 - 1;
    }
    else {
      uVar5 = (uint)local_11c[0];
    }
    FUN_1608_29dc(0x104,(byte *)CONCAT22(unaff_SS,local_11c),uVar5 + 1,_local_6);
    FUN_1180_0242((long *)CONCAT22(unaff_SS,local_234));
    FUN_1180_0324(local_11c,unaff_SS,(long *)CONCAT22(unaff_SS,local_234));
    FUN_1608_3190(0x104,(byte *)CONCAT22(unaff_SS,local_11c),(long *)CONCAT22(unaff_SS,local_234));
    uVar3 = extraout_DX_00;
    FUN_1180_0242(param_2);
    iVar4 = FUN_1180_0cf0(local_234,unaff_SS);
    FUN_1180_02ea(CONCAT22(uVar3,iVar4),(long *)param_2,(uint)((ulong)param_2 >> 0x10));
    FUN_1180_0ba2((byte *)CONCAT22(unaff_SS,local_11c),DAT_1628_26b4);
  }
  return;
}


