
/* ==== FUN_15d0_af7e @ 15d0:af7e ==== 
 * signature: undefined2 __stdcall16far FUN_15d0_af7e(char * param_1, int * param_2, undefined2 param_3, int param_4, long * param_5, long * param_6)
 * body: 15d0:af7e-15d0:b01e;15d0:b020-15d0:b08e;15d0:b090-15d0:b19e;15d0:b1a0-15d0:b224;15d0:b226-15d0:b28c
 */

undefined2 __stdcall16far
FUN_15d0_af7e(char *param_1,int *param_2,undefined2 param_3,int param_4,long *param_5,long *param_6)

{
  undefined2 *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  byte *pbVar6;
  char *pcVar7;
  undefined2 uVar8;
  uint *puVar9;
  undefined2 unaff_SS;
  uint *puVar10;
  long *plVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined1 uVar16;
  byte local_12c [262];
  undefined4 local_26;
  undefined4 local_22;
  undefined4 local_1e;
  long *local_1a;
  undefined4 *local_16;
  undefined2 local_10;
  undefined4 local_e;
  char *local_a;
  undefined4 local_6;
  
  local_e = 0;
  local_16 = (undefined4 *)0x0;
  local_1e = 0;
  local_1a = (long *)0x0;
  local_22 = 0;
  local_6 = (undefined4 *)((ulong)local_6 & 0xffff0000);
  iVar3 = FUN_1418_01c8(0,param_3,(int *)param_2,(int)((ulong)param_2 >> 0x10));
  local_6 = (undefined4 *)CONCAT22(iVar3,(undefined4 *)local_6);
  if (iVar3 == 0) {
    local_a = param_1;
    local_6 = *(undefined4 **)((char *)param_1 + 0x10a);
    local_12c[1] = 0;
    local_12c[0] = 0;
    puVar1 = (undefined2 *)((int)*local_6 + 0x30);
    (*(code *)*puVar1)(0x1418,(undefined4 *)local_6,(int)((ulong)local_6 >> 0x10),param_4 + 1,
                       param_4 + 1 >> 0xf,local_12c + 1);
    pbVar6 = local_12c;
    uVar5 = 0xffff;
    do {
      pbVar6 = pbVar6 + 1;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
    } while (*pbVar6 != 0);
    local_12c[~uVar5] = 0;
    pbVar6 = local_12c;
    uVar5 = 0xffff;
    do {
      pbVar6 = pbVar6 + 1;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
    } while (*pbVar6 != 0);
    if (~uVar5 - 1 < 0x100) {
      pbVar6 = local_12c;
      iVar3 = -1;
      do {
        pbVar6 = pbVar6 + 1;
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
      } while (*pbVar6 != 0);
      local_12c[0] = ~(byte)iVar3 - 1;
    }
    else {
      local_12c[0] = 0xff;
    }
    puVar1 = (undefined2 *)((int)*local_6 + 0x34);
    (*(code *)*puVar1)(0x1418,(undefined4 *)local_6,(int)((ulong)local_6 >> 0x10),
                       (undefined4 *)local_16,(char)((ulong)local_16 >> 0x10));
    if (local_16 != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*local_16 + 8);
      (*(code *)*puVar1)(0x1418,(undefined4 *)local_16,(char)((ulong)local_16 >> 0x10));
      local_16 = (undefined4 *)0x0;
    }
    puVar9 = (uint *)&UINT_1628_1600;
    local_e = FUN_1600_bf1e((undefined4 *)CONCAT22(unaff_SS,&local_22),(undefined4 *)0x0,
                            (undefined4 *)CONCAT22(unaff_SS,&local_1e),(undefined4 *)local_6,
                            (int)((ulong)local_6 >> 0x10));
    if ((int)(local_e >> 0x10) != 0 || (int)local_e != 0) goto LAB_15d0_b256;
    plVar11 = FUN_15d0_bbd4(*param_6,&local_26,unaff_SS);
    *param_6 = *plVar11;
    if (local_12c[0] == 0xff) {
      pbVar6 = local_12c;
      uVar5 = 0xffff;
      do {
        pbVar6 = pbVar6 + 1;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
      } while (*pbVar6 != 0);
      uVar5 = ~uVar5 - 1;
    }
    else {
      uVar5 = (uint)local_12c[0];
    }
    if (uVar5 == 0) {
      FUN_15e0_4c24((byte *)CONCAT22(unaff_SS,local_12c),param_5);
    }
    uVar16 = 6;
    uVar14 = (undefined2)*param_6;
    uVar15 = (undefined2)((ulong)*param_6 >> 0x10);
    uVar8 = 0;
    uVar13 = 0x11;
    uVar12 = 0;
    puVar10 = FUN_15d0_959c((byte *)CONCAT22(unaff_SS,local_12c));
    FUN_13e0_0808(local_1e,(long *)(uint *)puVar10,(int)((ulong)puVar10 >> 0x10),uVar12,
                  CONCAT22(uVar13,uVar8),CONCAT22(uVar15,uVar14),uVar16);
    uVar12 = extraout_DX;
    iVar3 = FUN_1010_0052(*param_6);
    uVar8 = (undefined2)((ulong)local_a >> 0x10);
    if (*local_a == -1) {
      uVar5 = 0xffff;
      pcVar7 = (char *)local_a;
      do {
        pcVar7 = pcVar7 + 1;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
      } while (*pcVar7 != '\0');
      local_e = CONCAT22(~uVar5 - 1,(undefined2)local_e);
    }
    else {
      local_e = (ulong)CONCAT12(*local_a,(undefined2)local_e);
    }
    local_10 = uVar12;
    FUN_15c0_f450(local_e._2_2_ + 2,CONCAT22((char *)local_a,local_e._2_2_ + 2 >> 0xf),
                  CONCAT22(0x10,uVar8),
                  (int *)CONCAT13((char)((uint)uVar12 >> 8),CONCAT12((char)uVar12,iVar3)));
    FUN_15d0_8fba((uint)*param_6,(int)((ulong)*param_6 >> 0x10));
    uVar12 = extraout_DX_00;
    iVar3 = FUN_1010_0052(*param_6);
    *(undefined4 *)(iVar3 + 0x1c) = local_22;
    local_10 = uVar12;
    iVar4 = FUN_1608_b170(*param_6);
    uVar12 = (undefined2)((ulong)local_6 >> 0x10);
    if (iVar4 == 0) {
      puVar9 = (uint *)&UINT_1628_1600;
      local_e = FUN_1600_c37c((undefined4 *)0x0,
                              (undefined4 *)CONCAT22(local_10,(undefined4 *)(iVar3 + 0x18)),
                              (undefined4 *)0x0,(undefined4 *)local_6,uVar12);
      if ((int)(local_e >> 0x10) != 0 || (int)local_e != 0) goto LAB_15d0_b256;
      *(byte *)(iVar3 + 0xd) = *(byte *)(iVar3 + 0xd) | 8;
    }
    else {
      local_e = FUN_1600_c17e((undefined4 *)0x0,(long **)CONCAT22(unaff_SS,&local_1a),
                              (undefined4 *)local_6,uVar12);
      puVar9 = (uint *)&UINT_1628_15c0;
      FUN_15c0_f160((int)(long *)local_1a,(int)((ulong)local_1a >> 0x10),
                    (int *)CONCAT13((char)((uint)local_10 >> 8),CONCAT12((char)local_10,iVar3)));
      local_1a = (long *)0x0;
    }
  }
  else {
    bVar2 = FUN_10c8_0000((long *)param_5,param_5._2_2_);
    if (!bVar2) {
      return 0xffd5;
    }
    FUN_15e0_4c24((byte *)CONCAT22(unaff_SS,local_12c),param_5);
    uVar16 = 6;
    uVar14 = (undefined2)*param_6;
    uVar15 = (undefined2)((ulong)*param_6 >> 0x10);
    uVar8 = 0;
    uVar13 = 0x11;
    uVar12 = 0;
    puVar10 = FUN_15d0_959c((byte *)CONCAT22(unaff_SS,local_12c));
    puVar9 = (uint *)0x13e0;
    FUN_13e0_0808(local_1e,(long *)(uint *)puVar10,(int)((ulong)puVar10 >> 0x10),uVar12,
                  CONCAT22(uVar13,uVar8),CONCAT22(uVar15,uVar14),uVar16);
    FUN_15d0_ba6c((byte *)0x0,0,local_6._2_2_,(long *)param_5,param_5._2_2_,param_3,*param_6);
  }
  local_6 = (undefined4 *)((ulong)local_6 & 0xffff0000);
LAB_15d0_b256:
  if (local_16 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_16 + 8);
    (*(code *)*puVar1)(puVar9,(undefined4 *)local_16,(char)((ulong)local_16 >> 0x10));
  }
  if (local_1a != (long *)0x0) {
    FUN_1058_0774(local_1a);
  }
  uVar12 = FUN_15d0_bb7a(0,(int)local_e,(int)(local_e >> 0x10));
  return uVar12;
}


