
/* ==== FUN_15f8_c442 @ 15f8:c442 ==== 
 * signature: undefined __stdcall16far FUN_15f8_c442(uint * param_1, char param_2, undefined2 param_3)
 * body: 15f8:c442-15f8:c45a;15f8:c4a8-15f8:c514;15f8:c516-15f8:c56e;15f8:c570-15f8:c62e;15f8:c630-15f8:c63a;15f8:c63c-15f8:c68e;15f8:c690-15f8:c69a;15f8:c69c-15f8:c6be;15f8:c6c0-15f8:c6ca;15f8:c6cc-15f8:c6d6;15f8:c6d8-15f8:c716;15f8:c718-15f8:c780;15f8:c782-15f8:c7f4;15f8:c7f6-15f8:c854;15f8:c856-15f8:c882;15f8:c884-15f8:c8a0;15f8:c8a2-15f8:c9aa;15f8:c9ac-15f8:caa4;15f8:caa6-15f8:cab0;15f8:cab2-15f8:caea;15f8:caec-15f8:cb20;15f8:cb22-15f8:cb90;15f8:cb92-15f8:cb9c;15f8:cb9e-15f8:cbea;15f8:cbec-15f8:cbfc;15f8:cbfe-15f8:cc24;15f8:cc26-15f8:cc58;15f8:cc5a-15f8:cc8e;15f8:cc90-15f8:ccb0;15f8:ccb2-15f8:cd1e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_15f8_c442(uint *param_1,char param_2,undefined2 param_3)

{
  uint *puVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint in_DX;
  int iVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  ulong *puVar10;
  long lVar11;
  undefined4 *puVar12;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c [2];
  ulong local_14;
  ulong local_10;
  undefined4 local_c;
  undefined4 local_6;
  
  iVar8 = (int)DAT_1628_2592;
  uVar9 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  puVar1 = param_1;
  switch(param_3) {
  case 1:
    if (param_2 != '\0') {
      *(bool *)(iVar8 + 0x7e5) = ((uint *)param_1)[1] != 0 || *param_1 != 0;
      return;
    }
    uVar6 = (uint)*(byte *)(iVar8 + 0x7e5);
    break;
  case 2:
    if (param_2 != '\0') {
      *(uint *)(iVar8 + 0xa4) = *param_1;
      return;
    }
    uVar6 = *(uint *)(iVar8 + 0xa4);
    goto LAB_15f8_c507;
  case 3:
    if (param_2 != '\0') {
      *(bool *)0x7835 = ((uint *)param_1)[1] != 0 || *param_1 != 0;
      puVar10 = FUN_15d0_9c22((undefined4 *)CONCAT22(unaff_SS,local_1c));
      local_14 = *puVar10;
      local_10 = ((ulong *)puVar10)[1];
      FUN_11b8_1dba(0,&local_14,unaff_SS,&DAT_1620_784e);
      return;
    }
    uVar6 = (uint)*(byte *)0x7835;
    break;
  case 4:
    if (param_2 != '\0') {
      *(uint *)(iVar8 + 0x7c2) = *param_1;
      return;
    }
    uVar6 = *(uint *)(iVar8 + 0x7c2);
    goto LAB_15f8_c507;
  case 5:
    if (param_2 != '\0') {
      *(uint *)(iVar8 + 0x7c0) = *param_1;
      return;
    }
    uVar6 = *(uint *)(iVar8 + 0x7c0);
    goto LAB_15f8_c507;
  case 6:
    uVar6 = 1;
    if (*(char *)0x784e != '\0') {
      uVar3 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)*(undefined4 *)0x779a + 0x16);
      uVar6 = *(uint *)((int)uVar3 + 0x20);
    }
    if (param_2 != '\0') {
      if (*(char *)0x784e == '\0') {
        return;
      }
      FUN_15f8_fe58();
      uVar3 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)*(undefined4 *)0x779a + 0x16);
      if (*(uint *)((int)uVar3 + 0x20) == uVar6) {
        return;
      }
      local_14 = 0;
      local_10 = 0;
      FUN_1420_0000((ulong *)CONCAT22(unaff_SS,&local_14));
      return;
    }
    goto LAB_15f8_c507;
  case 7:
    uVar6 = (uint)*(byte *)0x784e;
    break;
  case 8:
    if (param_2 != '\0') {
      *(bool *)(iVar8 + 0x7e9) = ((uint *)param_1)[1] != 0 || *param_1 != 0;
      return;
    }
    uVar6 = (uint)*(byte *)(iVar8 + 0x7e9);
    break;
  case 9:
    if (param_2 != '\0') {
      *(bool *)0x7834 = ((uint *)param_1)[1] != 0 || *param_1 != 0;
      return;
    }
    uVar6 = (uint)*(byte *)0x7834;
    break;
  case 10:
    if (param_2 != '\0') {
      *(bool *)0x779f = ((uint *)param_1)[1] != 0 || *param_1 != 0;
      return;
    }
    uVar6 = (uint)*(byte *)0x779f;
    break;
  case 0xb:
    uVar6 = (uint)*(byte *)0x7868;
    break;
  case 0xc:
    uVar6 = FUN_1310_0ab4();
    uVar5 = (*(int *)0x7942 - *(int *)0x793a) - (uint)(*(uint *)0x7940 < *(uint *)0x7938);
    if ((uVar5 < in_DX) || ((uVar5 <= in_DX && (*(uint *)0x7940 - *(uint *)0x7938 <= uVar6)))) {
      uVar6 = 1;
    }
    else {
      uVar6 = 0;
    }
    goto LAB_15f8_c507;
  case 0xd:
    uVar6 = (uint)*(byte *)0x794c;
    goto LAB_15f8_c507;
  case 0xe:
    uVar5 = FUN_1010_03a0();
    uVar6 = uVar5 - *(uint *)0x7940;
    uVar5 = (in_DX - *(int *)0x7942) - (uint)(uVar5 < *(uint *)0x7940);
    goto LAB_15f8_c508;
  case 0xf:
    local_6 = _DAT_1620_7940;
    if (_DAT_1620_7940 < DAT_1620_7934) {
      local_6 = DAT_1620_7934;
    }
    if (local_6 < DAT_1620_7930) {
      local_6 = DAT_1620_7930;
    }
    uVar5 = FUN_1010_03a0();
    uVar6 = uVar5 - (uint)local_6;
    uVar5 = (in_DX - local_6._2_2_) - (uint)(uVar5 < (uint)local_6);
    goto LAB_15f8_c508;
  case 0x10:
    uVar6 = *(uint *)0x794e;
    goto LAB_15f8_c507;
  case 0x11:
    uVar5 = FUN_1010_03a0();
    uVar6 = uVar5 - *(uint *)0x7934;
    uVar5 = (in_DX - *(int *)0x7936) - (uint)(uVar5 < *(uint *)0x7934);
    goto LAB_15f8_c508;
  case 0x12:
    uVar5 = FUN_1010_03a0();
    uVar6 = uVar5 - *(uint *)0x7930;
    uVar5 = (in_DX - *(int *)0x7932) - (uint)(uVar5 < *(uint *)0x7930);
    goto LAB_15f8_c508;
  case 0x13:
    if (param_2 != '\0') {
      uVar4 = FUN_1010_03a0();
      uVar6 = *param_1;
      uVar5 = ((uint *)param_1)[1];
      uVar9 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
      iVar8 = (int)DAT_1628_2592;
      *(int *)(iVar8 + 0xae) = uVar4 - *param_1;
      *(int *)(iVar8 + 0xb0) = (in_DX - uVar5) - (uint)(uVar4 < uVar6);
      return;
    }
    uVar5 = FUN_1010_03a0();
    uVar9 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    puVar1 = (uint *)((int)DAT_1628_2592 + 0xae);
    uVar6 = uVar5 - *puVar1;
    uVar5 = (in_DX - *(int *)((int)DAT_1628_2592 + 0xb0)) - (uint)(uVar5 < *puVar1);
    goto LAB_15f8_c508;
  case 0x14:
    uVar6 = (uint)*(byte *)0x463e;
    break;
  case 0x15:
    if (param_2 != '\0') {
      if (*(long *)param_1 != 0) {
        if (*(int *)((int)*(undefined4 *)0x4660 + 0x5f1a) == *(int *)(iVar8 + 0x8a)) {
          return;
        }
        FUN_12d8_135a();
        *(undefined2 *)((int)DAT_1628_2592 + 0x8a) =
             *(undefined2 *)((int)*(undefined4 *)0x4660 + 0x5f1a);
        uVar9 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
        *(char *)((int)DAT_1628_2592 + 0x7ea) =
             '\x01' - (*(char *)((int)DAT_1628_2592 + 0x80a) == '\0');
        return;
      }
      iVar8 = (int)*(undefined4 *)0x4660;
      if (*(char *)(iVar8 + 0x5f31) != '\0') {
        return;
      }
      if (*(char *)(iVar8 + 0x5f33) == '\0') {
        FUN_11b8_065e('\0');
      }
      else {
        FUN_1110_02ca();
      }
      uVar9 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
      iVar8 = (int)DAT_1628_2592;
      if (*(char *)(iVar8 + 0x7ea) != '\0') {
        *(undefined2 *)(iVar8 + 0x8a) = 0xffff;
        return;
      }
      *(undefined2 *)(iVar8 + 0x8a) = 0xfffe;
      return;
    }
    uVar6 = (uint)(*(char *)((int)*(undefined4 *)0x4660 + 0x5f31) == '\0');
    goto LAB_15f8_c507;
  case 0x16:
    uVar6 = FUN_14b0_0000();
    break;
  case 0x17:
    if (param_2 != '\0') {
      *(uint *)(iVar8 + 0xbc) = *param_1;
      if (*(char *)((int)*(undefined4 *)0x4660 + 0x5f12) == '\0') {
        return;
      }
      if (*(char *)((int)DAT_1628_2592 + 0x7e0) == '\0') {
        return;
      }
      FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_c));
      FUN_1608_6fbe((int)*(undefined4 *)0x7864,(uint *)((ulong)*(undefined4 *)0x7864 >> 0x10));
      uVar9 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
      iVar8 = (int)*(undefined4 *)0x4660;
      puVar7 = (undefined4 *)*(undefined2 *)(iVar8 + 0x5f00);
      uVar9 = *(undefined2 *)(iVar8 + 0x5f02);
      local_6 = CONCAT22(local_6._2_2_,uVar9);
      local_20 = (undefined4 *)CONCAT22(uVar9,puVar7);
      uVar5 = FUN_15e8_41a6(*param_1,puVar7,uVar9);
      local_6 = CONCAT22(uVar5,(uint)local_6);
      uVar6 = *(uint *)((int)*local_20 + 0x20);
LAB_15f8_c955:
      FUN_14c8_0358(uVar5,uVar6);
      FUN_1608_6fbe((int)local_c,(uint *)((ulong)local_c >> 0x10));
      return;
    }
    if ((*(char *)((int)*(undefined4 *)0x4660 + 0x5f12) == '\0') ||
       (*(char *)(iVar8 + 0x7e0) == '\0')) goto LAB_15f8_cd0e;
    uVar9 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
    iVar8 = (int)*(undefined4 *)0x4660;
    puVar7 = (undefined4 *)*(undefined2 *)(iVar8 + 0x5f00);
    uVar9 = *(undefined2 *)(iVar8 + 0x5f02);
    puVar12 = (undefined4 *)CONCAT22(uVar9,puVar7);
    uVar3 = *puVar7;
    iVar8 = *(int *)((int)uVar3 + 0x22);
LAB_15f8_ca7c:
    local_6 = CONCAT22(local_6._2_2_,uVar9);
    uVar6 = FUN_15e8_40f2(iVar8,puVar12);
    goto LAB_15f8_c507;
  case 0x18:
    if (param_2 != '\0') {
      *(uint *)(iVar8 + 0xba) = *param_1;
      if (*(char *)((int)*(undefined4 *)0x4660 + 0x5f12) == '\0') {
        return;
      }
      if (*(char *)((int)DAT_1628_2592 + 0x7e0) == '\0') {
        return;
      }
      FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_c));
      FUN_1608_6fbe((int)*(undefined4 *)0x7864,(uint *)((ulong)*(undefined4 *)0x7864 >> 0x10));
      uVar9 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
      iVar8 = (int)*(undefined4 *)0x4660;
      puVar7 = (undefined4 *)*(undefined2 *)(iVar8 + 0x5f00);
      uVar9 = *(undefined2 *)(iVar8 + 0x5f02);
      local_6 = CONCAT22(local_6._2_2_,uVar9);
      local_24 = (undefined4 *)CONCAT22(uVar9,puVar7);
      uVar6 = FUN_15e8_41a6(*param_1,puVar7,uVar9);
      local_6 = CONCAT22(uVar6,(uint)local_6);
      uVar5 = *(uint *)((int)*local_24 + 0x22);
      goto LAB_15f8_c955;
    }
    if ((*(char *)((int)*(undefined4 *)0x4660 + 0x5f12) != '\0') &&
       (*(char *)(iVar8 + 0x7e0) != '\0')) {
      uVar9 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
      iVar8 = (int)*(undefined4 *)0x4660;
      puVar7 = (undefined4 *)*(undefined2 *)(iVar8 + 0x5f00);
      uVar9 = *(undefined2 *)(iVar8 + 0x5f02);
      puVar12 = (undefined4 *)CONCAT22(uVar9,puVar7);
      uVar3 = *puVar7;
      iVar8 = *(int *)((int)uVar3 + 0x20);
      goto LAB_15f8_ca7c;
    }
    goto LAB_15f8_cd0e;
  case 0x19:
    if (param_2 != '\0') {
      FUN_1108_00cc(((uint *)param_1)[1] != 0 || *param_1 != 0);
      return;
    }
    uVar6 = (uint)*(byte *)0x4638;
    break;
  case 0x1a:
    if (param_2 != '\0') {
      if (*(int *)0x4644 != 0) {
        FUN_1108_0182();
      }
      uVar6 = *param_1;
      if (((int)uVar6 < 0) || (local_6._2_2_ = uVar6, 7 < (int)uVar6)) {
        local_6._2_2_ = 7;
      }
      FUN_1108_0000(local_6._2_2_);
      return;
    }
    FUN_1108_001c((uint *)CONCAT22(unaff_SS,(uint *)((int)&local_6 + 2)));
    uVar6 = local_6._2_2_;
    goto LAB_15f8_c507;
  case 0x1b:
    if (param_2 != '\0') {
      *(uint *)(iVar8 + 0x7f2) = (uint)(byte)*param_1;
      FUN_1258_0000(&DAT_1620_7850);
      return;
    }
    uVar6 = *(uint *)(iVar8 + 0x7f2);
LAB_15f8_c507:
    uVar5 = (int)uVar6 >> 0xf;
LAB_15f8_c508:
    *param_1 = uVar6;
    ((uint *)param_1)[1] = uVar5;
    return;
  case 0x1c:
    if (param_2 != '\0') {
      *(bool *)(iVar8 + 0x7e4) = ((uint *)param_1)[1] != 0 || *param_1 != 0;
      return;
    }
    uVar6 = (uint)*(byte *)(iVar8 + 0x7e4);
    break;
  case 0x1d:
    if (param_2 != '\0') {
      uVar6 = ((uint *)param_1)[1];
      uVar5 = *param_1;
      *(bool *)0x779e = uVar6 != 0 || uVar5 != 0;
      if (uVar6 == 0 && uVar5 == 0) {
        return;
      }
      FUN_15f8_fe58();
      return;
    }
    uVar6 = (uint)*(byte *)0x779e;
    break;
  case 0x1e:
    if (param_2 != '\0') {
      *(bool *)(iVar8 + 0x7e8) = ((uint *)param_1)[1] != 0 || *param_1 != 0;
      return;
    }
    uVar6 = (uint)*(byte *)(iVar8 + 0x7e8);
    break;
  case 0x1f:
    if (param_2 != '\0') {
      *(undefined4 *)(iVar8 + 0xb2) = *(undefined4 *)param_1;
      return;
    }
    uVar6 = *(uint *)(iVar8 + 0xb2);
    uVar5 = *(uint *)(iVar8 + 0xb4);
    goto LAB_15f8_c508;
  case 0x20:
    if (param_2 != '\0') {
      *(bool *)(iVar8 + 0x7e7) = ((uint *)param_1)[1] != 0 || *param_1 != 0;
      return;
    }
    uVar6 = (uint)*(byte *)(iVar8 + 0x7e7);
    break;
  case 0x21:
    if (param_2 != '\0') {
      *(bool *)(iVar8 + 0x7e6) = ((uint *)param_1)[1] != 0 || *param_1 != 0;
      return;
    }
    uVar6 = (uint)*(byte *)(iVar8 + 0x7e6);
    break;
  case 0x22:
    if (param_2 != '\0') {
      uVar4 = FUN_1010_03a0();
      uVar6 = *param_1;
      uVar5 = ((uint *)param_1)[1];
      uVar9 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
      iVar8 = (int)DAT_1628_2592;
      *(int *)(iVar8 + 0xb6) = uVar4 - *param_1;
      *(int *)(iVar8 + 0xb8) = (in_DX - uVar5) - (uint)(uVar4 < uVar6);
      return;
    }
    uVar5 = FUN_1010_03a0();
    uVar9 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    puVar1 = (uint *)((int)DAT_1628_2592 + 0xb6);
    uVar6 = uVar5 - *puVar1;
    uVar5 = (in_DX - *(int *)((int)DAT_1628_2592 + 0xb8)) - (uint)(uVar5 < *puVar1);
    goto LAB_15f8_c508;
  default:
    goto switchD_15f8_c456_caseD_23;
  case 0x24:
    uVar6 = (uint)*(byte *)0x4648;
    break;
  case 0x25:
    if (param_2 != '\0') {
      return;
    }
    puVar7 = FUN_15d8_bbcc();
    local_6 = CONCAT22(in_DX,(uint)local_6);
    puVar1[0] = 0;
    puVar1[1] = 0;
    if (in_DX == 0 && puVar7 == (undefined4 *)0x0) {
      return;
    }
    puVar2 = (undefined2 *)((int)*puVar7 + 8);
    (*(code *)*puVar2)((uint *)&UINT_1628_15d8,puVar7);
    lVar11 = FUN_15d8_a1e8((undefined4 *)((int)(undefined4 *)&DAT_1628_2654 + 2),
                           (uint *)&UINT_1628_1620);
    if (lVar11 == 0) {
      return;
    }
    puVar1[0] = 1;
    puVar1[1] = 0;
    return;
  case 0x26:
    if (param_2 != '\0') {
      return;
    }
LAB_15f8_cd0e:
    puVar1[0] = 0;
    puVar1[1] = 0;
    goto switchD_15f8_c456_caseD_23;
  }
  *param_1 = uVar6 & 0xff;
  ((uint *)param_1)[1] = 0;
switchD_15f8_c456_caseD_23:
  return;
}


