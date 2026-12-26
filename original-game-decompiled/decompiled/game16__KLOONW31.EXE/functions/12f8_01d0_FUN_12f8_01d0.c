
/* ==== FUN_12f8_01d0 @ 12f8:01d0 ==== 
 * signature: uint * __stdcall16far FUN_12f8_01d0(int param_1, undefined4 param_2, uint param_3, undefined4 param_4, undefined2 param_5, char param_6, byte * param_7, int * param_8, long param_9, uint * param_10)
 * body: 12f8:01d0-12f8:0222;12f8:0224-12f8:023e;12f8:0240-12f8:0336;12f8:0338-12f8:03b6;12f8:03b8-12f8:03d8;12f8:03da-12f8:03fa;12f8:03fc-12f8:042e;12f8:0430-12f8:0494;12f8:0496-12f8:0642;12f8:0644-12f8:06b6;12f8:06b8-12f8:0776;12f8:0778-12f8:0793
 */

uint * __stdcall16far
FUN_12f8_01d0(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined2 param_5,
             char param_6,byte *param_7,int *param_8,long param_9,uint *param_10)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined2 unaff_SI;
  uint *puVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined4 *unaff_CS;
  int unaff_SS;
  undefined4 uVar11;
  ulong *puVar12;
  undefined2 local_22c;
  byte local_22a [256];
  byte local_12a;
  byte local_129 [255];
  undefined4 local_2a;
  uint *local_26;
  uint local_22;
  undefined2 local_20;
  uint local_1e;
  int local_1c;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  int local_e;
  int iStack_c;
  undefined4 local_a;
  undefined4 local_6;
  
  if (param_9 == 0) {
    return (uint *)0x0;
  }
  puVar8 = (uint *)((ulong)param_9 >> 0x10);
  iVar6 = (int)param_9;
  local_20 = *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar6 + 0x82) + 0x10);
  uVar5 = FUN_12f8_0000((char *)CONCAT22(unaff_SS,&local_12a),param_7);
  local_22 = param_3;
  if (((param_3 & 8) == 0) && (((byte)uVar5 & 4) != 4)) {
    local_1c = DAT_1628_007c;
  }
  else {
    local_1c = DAT_1628_0084;
    param_3 = param_3 & 0xfff7;
  }
  if (param_10 == (uint *)0x0) {
    unaff_CS = (undefined4 *)0x1130;
    local_26 = FUN_1130_05c4(0x128);
    if ((int)((ulong)local_26 >> 0x10) == 0 && (uint *)local_26 == (uint *)0x0) {
      return (uint *)0x0;
    }
    **(undefined4 **)local_26 = *(undefined4 *)(iVar6 + 0x8c);
    *(undefined4 *)(iVar6 + 0x8c) = local_26;
    *(long *)((int)*(undefined4 *)local_26 + 4) = param_9;
  }
  else {
    local_26 = param_10;
  }
  uVar9 = (undefined2)((ulong)*(undefined4 *)local_26 >> 0x10);
  iVar7 = (int)*(undefined4 *)local_26;
  *(undefined4 *)(iVar7 + 8) = *(undefined4 *)param_8;
  *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)((int *)param_8 + 2);
  *(char *)((int)*(undefined4 *)local_26 + 0x10) = -(param_6 != '\0');
  *(undefined1 *)((int)*(undefined4 *)local_26 + 0x11) = 0;
  *(undefined2 *)((int)*(undefined4 *)local_26 + 0x12) = param_5;
  *(undefined2 *)((int)*(undefined4 *)local_26 + 0x14) = param_4._2_2_;
  *(undefined2 *)((int)*(undefined4 *)local_26 + 0x16) = (undefined2)param_4;
  *(undefined4 *)((int)*(undefined4 *)local_26 + 0x18) = 0;
  *(undefined4 *)((int)*(undefined4 *)local_26 + 0x1c) = 0;
  *(undefined4 *)((int)*(undefined4 *)local_26 + 0x20) = 0;
  *(undefined4 *)((int)*(undefined4 *)local_26 + 0x24) = param_2;
  if (unaff_SS == 0 && &local_12a == (byte *)0x0) {
    *(undefined1 *)((int)*(undefined4 *)local_26 + 0x28) = 0;
  }
  else {
    unaff_CS = (undefined4 *)&DAT_1628_10f8;
    FUN_10f8_0000((byte *)CONCAT22((int)((ulong)*(undefined4 *)local_26 >> 0x10),
                                   (byte *)((int)*(undefined4 *)local_26 + 0x28)),
                  (byte *)CONCAT22(unaff_SS,&local_12a));
  }
  *(undefined2 *)((int)*(undefined4 *)local_26 + 0x124) = 0;
  *(undefined1 *)((int)*(undefined4 *)local_26 + 0x122) = 0;
  FUN_12f8_16a4((undefined4 *)(uint *)local_26,(int)((ulong)local_26 >> 0x10));
  local_6 = 0x40000000;
  if (param_6 != '\0') {
    local_6 = 0x50000000;
  }
  iVar7 = ((int *)param_8)[3];
  iVar2 = ((int *)param_8)[1];
  iVar3 = ((int *)param_8)[2];
  iVar4 = *param_8;
  local_1a = CONCAT22(iVar7 - iVar2,iVar3 - iVar4);
  if (param_3 == 0) {
    *(undefined4 *)((int)*(undefined4 *)local_26 + 0x18) = 0;
    local_16._0_2_ = (char *)0x242;
LAB_12f8_0576:
    local_16 = (char *)CONCAT22((uint *)&UINT_1628_1628,(char *)local_16);
    local_e = 0xbcc;
    iStack_c = 0x1248;
    local_12._0_2_ = (undefined4 *)&DAT_1628_2a48;
  }
  else {
    if (param_3 == 1) {
      *(undefined4 *)((int)*(undefined4 *)local_26 + 0x18) = 1;
      local_6 = CONCAT31(local_6._1_3_,2);
      local_16._0_2_ = (char *)0x249;
      goto LAB_12f8_0576;
    }
    if (param_3 == 2) {
      *(undefined4 *)((int)*(undefined4 *)local_26 + 0x18) = 2;
      local_6 = CONCAT31(local_6._1_3_,4);
      local_16._0_2_ = (char *)0x250;
      goto LAB_12f8_0576;
    }
    if (param_3 != 0x10) {
      if (((param_3 & 0xfff0) == 0x30) && (DAT_1628_0222 != 0)) {
        *(undefined4 *)((int)*(undefined4 *)local_26 + 0x18) = 3;
        local_6._2_2_ = (uint)(local_6 >> 0x10) | 0x20;
        if (((byte)param_3 & 0xf) == 2) {
          uVar9 = 0x202;
          uVar5 = 0x200;
        }
        else {
          uVar9 = 3;
          uVar5 = 0;
        }
        local_6 = CONCAT22(local_6._2_2_ | uVar5,uVar9) | 0x10;
        param_3 = 3;
        local_16 = s_combobox_1620_315a;
        local_e = 0x1966;
        iStack_c = 0x1300;
        local_12 = (undefined4 *)0x16282a58;
        uVar5 = DAT_1628_0224;
        goto LAB_12f8_058b;
      }
      unaff_CS = (undefined4 *)0x1278;
      local_a = (code *)FUN_1278_0cb4(0,(int)local_22 >> 4,0x43444546,3);
      uVar9 = (undefined2)((ulong)local_a >> 0x10);
      if (local_a != (code *)0x0) {
        uVar10 = (undefined2)((ulong)*(undefined4 *)local_26 >> 0x10);
        iVar7 = (int)*(undefined4 *)local_26;
        *(undefined2 *)(iVar7 + 0x18) = (code *)local_a;
        *(undefined2 *)(iVar7 + 0x1a) = uVar9;
        *(byte *)((int)*(undefined4 *)local_26 + 0x123) = (byte)local_22 & 0xf;
        *(undefined1 *)((int)*(undefined4 *)local_26 + 0x122) = 1;
        local_6 = local_6 | 0xb;
        local_16 = s_button_1628_0257;
        local_e = 0x1784;
        iStack_c = 0x1300;
        local_12 = &DAT_1628_2a48;
        uVar5 = (uint)param_2 & 0xff | 0xfd00;
        local_22c = uVar9;
        (*(code *)local_a)();
        goto LAB_12f8_058b;
      }
      *(undefined4 *)((int)*(undefined4 *)local_26 + 0x18) = 0;
      local_16._0_2_ = (char *)0x25e;
      goto LAB_12f8_0576;
    }
    *(undefined4 *)((int)*(undefined4 *)local_26 + 0x18) = 0x10;
    if (iVar3 - iVar4 < iVar7 - iVar2) {
      pbVar1 = (byte *)((int)*(undefined4 *)*(undefined4 *)(iVar6 + 0x82) + 0x13);
      *pbVar1 = *pbVar1 | 4;
    }
    else {
      local_6 = CONCAT31(local_6._1_3_,1);
      pbVar1 = (byte *)((int)*(undefined4 *)*(undefined4 *)(iVar6 + 0x82) + 0x13);
      *pbVar1 = *pbVar1 | 8;
    }
    local_16 = s_scrollbar_1620_3150;
    local_e = 0x1742;
    iStack_c = 0x1300;
    local_12._0_2_ = (undefined4 *)0x2a5c;
  }
  local_12 = (undefined4 *)CONCAT22((uint *)&UINT_1628_1628,(undefined4 *)local_12);
  uVar5 = (uint)param_2 & 0xff;
LAB_12f8_058b:
  local_1e = uVar5;
  if (local_16 != (char *)0x0) {
    local_a = (code *)CONCAT22(((int *)param_8)[1],(code *)*param_8);
    FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_2a));
    FUN_1608_6fbe(iVar6,puVar8);
    FUN_1360_058a((int *)CONCAT22(unaff_SS,&local_a),
                  (int *)CONCAT22(unaff_SS,(int *)((int)&local_a + 2)));
    puVar8 = (uint *)&UINT_1628_1608;
    FUN_1608_6fbe((int)local_2a,(uint *)((ulong)local_2a >> 0x10));
    if ((local_e == 0x1784) && (iStack_c == 0x1300)) {
      FUN_12f8_00e8((byte *)CONCAT22(unaff_SS,local_22a),(uint **)CONCAT22(unaff_SS,&local_26),0,1);
    }
    else {
      puVar8 = (uint *)&DAT_1628_1088;
      iVar6 = FUN_1088_06d4(*DAT_1628_0f7e & 1,(uint)local_12a,local_22a,unaff_SS,local_129,unaff_SS
                           );
      local_22a[iVar6] = 0;
    }
    if (param_1 == 0) {
      param_1 = CREATEWINDOW(puVar8,0,DAT_1628_2be8,uVar5,local_20,local_1a,local_a,(int)local_6,
                             (int)(local_6 >> 0x10),local_22a,unaff_SS,(char *)local_16,
                             (int)((ulong)local_16 >> 0x10),unaff_SI);
    }
    else {
      SETWINDOWTEXT(puVar8,local_22a);
      SETWINDOWWORD(0x1778,uVar5,0xfff4);
    }
    unaff_CS = (undefined4 *)0x1778;
    local_1e = uVar5;
    uVar11 = SETWINDOWLONG(0x1778,local_e,iStack_c,0xfffc);
    *(int *)local_12 = (int)uVar11;
    *(undefined2 *)((int)(undefined4 *)local_12 + 2) = (int)((ulong)uVar11 >> 0x10);
    *(int *)((int)*(undefined4 *)local_26 + 0x124) = param_1;
  }
  if (param_1 != 0) {
    if (param_3 == 0x10) {
      SETSCROLLRANGE(unaff_CS,0,param_4,2);
    }
    else {
      if (param_3 == 3) {
        SENDMESSAGE(unaff_CS,0,0,local_1c,0x30);
        puVar12 = FUN_10b0_082c(*(int *)((int)*(undefined4 *)local_26 + 0x14),0x4d454e55);
        local_6 = CONCAT22((int)((ulong)puVar12 >> 0x10),(undefined2)local_6);
        if (puVar12 != (ulong *)0x0) {
          FUN_1300_0c6e(1,puVar12,local_1e,param_9);
          uVar9 = (undefined2)((ulong)*(undefined4 *)local_26 >> 0x10);
          iVar6 = (int)*(undefined4 *)local_26;
          *(undefined2 *)(iVar6 + 0x24) = (ulong *)puVar12;
          *(undefined2 *)(iVar6 + 0x26) = local_6._2_2_;
        }
        *(undefined2 *)((int)*(undefined4 *)local_26 + 0x12) = 1;
        *(undefined2 *)((int)*(undefined4 *)local_26 + 0x14) = 1;
        iVar6 = param_1;
        uVar9 = SENDMESSAGE();
        *(undefined2 *)((int)*(undefined4 *)local_26 + 0x16) = uVar9;
        unaff_CS = (undefined4 *)0x1778;
        GETCLIENTRECT(0x1778,&local_e,unaff_SS);
        ((int *)param_8)[2] = *param_8 + local_a._2_2_;
        ((int *)param_8)[3] = (int)((code *)local_a + ((int *)param_8)[1]);
      }
      else {
        iVar6 = 0x30;
        param_1 = local_1c;
      }
      SENDMESSAGE(unaff_CS,0,0,param_1,iVar6);
    }
  }
  return local_26;
}


