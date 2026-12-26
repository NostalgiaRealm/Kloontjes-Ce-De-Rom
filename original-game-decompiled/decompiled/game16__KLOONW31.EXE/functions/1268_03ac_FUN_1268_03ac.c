
/* ==== FUN_1268_03ac @ 1268:03ac ==== 
 * signature: undefined __stdcall16far FUN_1268_03ac(int * param_1, uint param_2)
 * body: 1268:03ac-1268:03d2;1268:05d2-1268:05f0;1268:05f2-1268:0692;1268:0694-1268:06b0;1268:06b2-1268:0810;1268:0812-1268:0856;1268:0858-1268:0866;1268:0868-1268:0872;1268:0874-1268:0884;1268:0886-1268:088a;1268:088c-1268:08e6;1268:08e8-1268:090c;1268:090e-1268:0924;1268:0926-1268:0948;1268:094a-1268:09aa;1268:09ac-1268:09e6;1268:09e8-1268:09fc;1268:09fe-1268:0a1e;1268:0a20-1268:0a26;1268:0a28-1268:0b69;1268:0b6c-1268:0b73;1268:0b76-1268:0b7c;1268:0b7e-1268:0b8a;1268:0b8c-1268:0b92;1268:0b94-1268:0b9a;1268:0b9c-1268:0ba2;1268:0ba4-1268:0bce;1268:0bd0-1268:0bd4;1268:0bd6-1268:0be0;1268:0be2-1268:0c59
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1268_03ac(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  undefined2 uVar7;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined2 in_DX;
  uint uVar8;
  undefined2 unaff_SS;
  int iVar11;
  long lVar9;
  undefined4 uVar10;
  undefined4 local_28;
  byte local_24 [8];
  undefined4 local_1c;
  undefined4 uStack_18;
  uint local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  uint local_c;
  undefined4 local_a;
  uint local_6;
  int local_4;
  
  uVar7 = DAT_1628_2a42;
  local_28 = 0;
  uVar8 = 0;
  local_14 = 0;
  switch(param_2) {
  case 0:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x78:
  case 0x79:
  case 0x7a:
  case 0x7b:
  case 0x7c:
  case 0x7d:
  case 0x7e:
  case 0x7f:
  case 0x88:
  case 0x89:
  case 0x8a:
  case 0x8b:
  case 0x8c:
  case 0x8d:
  case 0x8e:
  case 0x8f:
  case 0xb0:
  case 0xb1:
  case 0xb2:
  case 0xb3:
  case 0xb4:
  case 0xb5:
  case 0xb6:
  case 0xb7:
  case 0xb8:
  case 0xb9:
  case 0xba:
  case 0xbb:
  case 0xbc:
  case 0xbd:
  case 0xbe:
  case 0xbf:
  case 0xc0:
  case 0xc1:
  case 0xc2:
  case 0xc3:
  case 0xc4:
  case 0xc5:
  case 0xc6:
  case 199:
  case 200:
  case 0xc9:
  case 0xca:
  case 0xcb:
  case 0xcc:
  case 0xcd:
  case 0xce:
  case 0xcf:
    break;
  case 1:
    local_c = FUN_1248_0c94();
    FUN_1268_032c((undefined2 *)CONCAT22(unaff_SS,&local_1c));
    uVar7 = DAT_1628_1c70;
    local_c = local_c - 10;
    *(undefined4 *)0xfa4e = local_1c;
    *(undefined4 *)0xfa52 = uStack_18;
    FUN_10b0_0a70((int *)0x16282a2c,(uint *)0x2a34,(uint *)&UINT_1628_1628,(uint *)&local_1c,
                  unaff_SS);
    goto LAB_1268_0628;
  case 2:
    FUN_1308_05ca();
    FUN_1330_0000();
    FUN_1080_0d30((byte *)CONCAT22(unaff_SS,local_24));
    break;
  case 3:
    iVar11 = 2;
    iVar6 = FUN_1248_0c94();
    iVar6 = FUN_1248_0d9c((byte *)0x0,iVar6,iVar11);
    FUN_1098_0310(iVar6);
    break;
  case 4:
    bVar2 = FUN_1268_02fc();
    FUN_1098_06fa((uint)bVar2);
    local_14 = 1;
    break;
  case 5:
    iVar6 = FUN_1248_0c94();
    FUN_10a0_1184(iVar6);
    break;
  case 6:
    uVar7 = FUN_1268_0310();
    FUN_1358_0708(CONCAT22(in_DX,uVar7));
    break;
  case 7:
    local_6 = FUN_1248_0c94();
    local_4 = FUN_1248_0c94();
    if ((local_6 != 0) && (local_4 != 0)) {
      FUN_1308_00be((int *)0x2a2c,(uint *)&UINT_1628_1628,(int *)0x2a34,(uint *)&UINT_1628_1628,
                    (int *)CONCAT22(unaff_SS,&local_4),(uint *)CONCAT22(unaff_SS,&local_6));
      if ((int)local_6 < 1) {
        local_6 = 1;
      }
      if (local_4 < 1) {
        local_4 = 1;
      }
    }
    FUN_10b0_0e82(local_4,local_6);
    break;
  case 8:
    uVar5 = FUN_1248_0c94();
    FUN_1040_0a6e(uVar5);
    break;
  case 9:
    FUN_1308_05ca();
    FUN_1330_0056();
    FUN_10b8_06d6((byte *)CONCAT22(unaff_SS,local_24));
    break;
  case 10:
    FUN_1308_05ca();
    FUN_1330_00ac();
    FUN_1330_0aea((undefined4 *)local_24,unaff_SS);
    break;
  case 0xb:
    local_6 = FUN_1248_0c94();
    local_4 = FUN_1248_0c94();
    FUN_1308_00be((int *)0x2a2c,(uint *)&UINT_1628_1628,(int *)0x2a34,(uint *)&UINT_1628_1628,
                  (int *)CONCAT22(unaff_SS,&local_4),(uint *)CONCAT22(unaff_SS,&local_6));
    if ((int)local_6 < 1) {
      local_6 = 1;
    }
    if (local_4 < 1) {
      local_4 = 1;
    }
    *(uint *)((int)DAT_1628_0f7e + 0xec) = local_6;
    *(int *)((int)DAT_1628_0f7e + 0xea) = local_4;
    break;
  case 0xc:
    local_c = 0;
    uVar7 = FUN_1248_0c94();
    local_a = CONCAT22(local_a._2_2_,uVar7);
    iVar6 = FUN_1248_0c94();
    local_a = CONCAT22(iVar6,(uint)local_a);
    FUN_1018_00f6(iVar6,(uint)local_a,(int *)0x16282a34);
    FUN_1018_00f6(local_a._2_2_,(int)local_a,(int *)&DAT_1620_fa4e);
    local_1c = DAT_1620_fa4e;
    uStack_18 = DAT_1620_fa52;
    FUN_10b0_0a70((int *)0x16282a2c,(uint *)0x2a34,(uint *)&UINT_1628_1628,(uint *)&local_1c,
                  unaff_SS);
    FUN_1010_09b2((int *)&local_1c,unaff_SS,(int *)&local_1c,unaff_SS,(int *)param_1,
                  (int)((ulong)param_1 >> 0x10));
LAB_1268_0628:
    if ((_DAT_1628_2bf2 != 3) || (uVar8 = local_c, DAT_1628_0f82 != DAT_1628_0f70)) {
      FUN_1018_05fe((undefined2 *)&local_1c,unaff_SS);
      uVar8 = local_c;
    }
    break;
  case 0xd:
    local_6 = 0;
    local_4 = FUN_1248_0c94();
    FUN_1308_00be((int *)0x2a2c,(uint *)&UINT_1628_1628,(int *)0x2a34,(uint *)&UINT_1628_1628,
                  (int *)CONCAT22(unaff_SS,&local_4),(uint *)CONCAT22(unaff_SS,&local_6));
    iVar6 = local_4;
    if (local_4 < 1) {
      iVar6 = 1;
    }
    FUN_1098_072a(iVar6);
    break;
  case 0xe:
    uVar7 = FUN_1268_0310();
    FUN_1368_0000(CONCAT22(in_DX,uVar7));
    break;
  case 0xf:
    uVar7 = FUN_1268_0310();
    FUN_1360_0d16(CONCAT22(in_DX,uVar7));
    break;
  case 0x10:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x55:
  case 0x56:
  case 0x57:
    lVar9 = 8;
    goto code_r0x1268086c;
  case 0x11:
    if (*(int *)0x8bf0 != -1) goto switchD_1268_03ce_caseD_15;
    lVar9 = 1;
    goto code_r0x1268086c;
  case 0x12:
  case 0x13:
  case 0x14:
    local_c = 0;
    FUN_1330_0b20(param_2);
    uVar8 = local_c;
    break;
  case 0x15:
  case 0x16:
switchD_1268_03ce_caseD_15:
    lVar9 = 2;
    goto code_r0x1268086c;
  case 0x1a:
    local_6 = FUN_1248_0c94();
    local_4 = FUN_1248_0c94();
    iVar6 = local_4;
    uVar5 = local_6;
    uVar7 = FUN_1248_0c94();
    FUN_10f0_0fa2(uVar7,iVar6,uVar5);
    break;
  case 0x1b:
    local_6 = FUN_1248_0c94();
    local_4 = FUN_1248_0c94();
    iVar6 = local_4;
    uVar5 = local_6;
    uVar7 = FUN_1248_0c94();
    FUN_10f0_0ee6(uVar7,iVar6,uVar5);
    break;
  case 0x1c:
    *DAT_1628_2a44 = *DAT_1628_2a44 & 0x7f;
    break;
  case 0x1d:
    local_12 = FUN_1248_0c94();
    local_10 = FUN_1248_0c94();
    local_e = FUN_1248_0c94();
    FUN_1368_0156((undefined4 *)&local_12,unaff_SS);
    break;
  case 0x1e:
    local_c = 0;
    puVar1 = DAT_1628_2a40 + 1;
    *DAT_1628_2a40 = DAT_1628_00d6;
    *(undefined2 *)puVar1 = DAT_1628_00da;
    uVar8 = local_c;
    break;
  case 0x1f:
    lVar9 = 6;
    goto code_r0x1268086c;
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
    local_c = 0;
    if ((param_2 & 1) == 0) {
      uVar7 = FUN_1248_0c94();
      *(undefined2 *)((int)DAT_1628_2b18 + 0x30) = uVar7;
      uVar7 = FUN_1248_0c94();
      *(undefined2 *)((int)DAT_1628_2b18 + 0x32) = uVar7;
    }
    else {
      *(undefined4 *)((int)DAT_1628_2b18 + 0x30) = *(undefined4 *)0xfa5e;
    }
    uVar7 = (undefined2)((ulong)DAT_1628_2b18 >> 0x10);
    local_a = *(undefined4 *)((int)DAT_1628_2b18 + 0x30);
    FUN_1090_0000((int *)0x16282a2c,(uint *)0x2a34,(uint *)&UINT_1628_1628,
                  (uint *)((int)DAT_1628_2b18 + 0x30),uVar7);
    FUN_1090_02b0(*(undefined4 *)((int)DAT_1628_2b18 + 0x30));
    if ((param_2 & 2) == 0) {
      uVar7 = FUN_1248_0c94();
      local_a = CONCAT22(local_a._2_2_,uVar7);
      uVar7 = FUN_1248_0c94();
      local_a = CONCAT22(uVar7,(uint)local_a);
    }
    else {
      cVar3 = FUN_1308_05dc();
      local_a._2_2_ = local_a._2_2_ + cVar3;
      cVar3 = FUN_1308_05dc();
      local_a = CONCAT22(local_a._2_2_,(uint)local_a + (int)cVar3);
    }
    *(undefined4 *)0xfa5e = local_a;
    FUN_1090_0000((int *)0x16282a2c,(uint *)0x2a34,(uint *)&UINT_1628_1628,(uint *)&local_a,unaff_SS
                 );
    FUN_11f8_05e4((int)local_a,(int)((ulong)local_a >> 0x10));
    uVar8 = local_c;
    break;
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x2e:
  case 0x2f:
  case 0x73:
  case 0x75:
  case 0x76:
  case 0x77:
  case 0x92:
  case 0x93:
  case 0x94:
  case 0x95:
  case 0x96:
  case 0x97:
  case 0x9b:
  case 0x9c:
  case 0x9d:
  case 0x9e:
  case 0x9f:
  case 0xa2:
  case 0xa3:
  case 0xa4:
  case 0xa5:
  case 0xa6:
  case 0xa7:
  case 0xa8:
  case 0xa9:
  case 0xaa:
  case 0xab:
  case 0xac:
  case 0xad:
  case 0xae:
  case 0xaf:
    uVar8 = FUN_1248_0c94();
    break;
  case 0x28:
    local_14 = FUN_1330_0964();
    break;
  case 0x29:
  case 0x2a:
    local_c = 0;
    iVar6 = FUN_1330_0242(param_2);
    local_14 = (uint)(iVar6 == 0);
    uVar8 = local_c;
    break;
  case 0x2b:
    local_c = 0;
    local_14 = FUN_1330_0242(param_2);
    uVar8 = local_c;
    break;
  case 0x2c:
    bVar4 = FUN_1330_06ce();
    local_14 = (uint)CONCAT31(extraout_var,bVar4);
    break;
  case 0x2d:
    lVar9 = 10;
    goto code_r0x1268086c;
  case 0x30:
    FUN_1330_07f2();
    break;
  case 0x31:
    FUN_1330_0a88();
    break;
  case 0x32:
    FUN_1330_03f2();
    break;
  case 0x33:
    FUN_1330_0902();
    break;
  case 0x34:
    FUN_1330_0640();
    break;
  case 0x38:
    FUN_1330_07e6();
    break;
  case 0x39:
    FUN_1330_0a7c();
    break;
  case 0x3a:
    FUN_1330_03e6();
    break;
  case 0x3b:
    FUN_1330_08f6();
    break;
  case 0x3c:
    FUN_1330_060e();
    break;
  case 0x40:
    FUN_1330_0830();
    break;
  case 0x41:
    FUN_1330_0ac6();
    break;
  case 0x42:
    FUN_1330_0430();
    break;
  case 0x43:
    FUN_1330_0940();
    break;
  case 0x44:
    FUN_1330_06aa();
    break;
  case 0x45:
  case 0x46:
  case 0x47:
    uVar8 = 8;
    break;
  case 0x48:
    FUN_1330_0816();
    break;
  case 0x49:
    FUN_1330_0aac();
    break;
  case 0x4a:
    FUN_1330_0416();
    break;
  case 0x4b:
    FUN_1330_0926();
    break;
  case 0x4c:
    FUN_1330_0664();
    break;
  case 0x50:
    FUN_1330_079a();
    break;
  case 0x51:
    FUN_1330_0a30();
    break;
  case 0x52:
    FUN_1330_039a();
    break;
  case 0x53:
    FUN_1330_08d2();
    break;
  case 0x54:
    FUN_1330_059c();
    break;
  case 0x58:
    FUN_1330_078e();
    break;
  case 0x59:
    FUN_1330_0a24();
    break;
  case 0x5a:
    FUN_1330_038e();
    break;
  case 0x5b:
    FUN_1330_08c6();
    break;
  case 0x5c:
    FUN_1330_056a();
    break;
  case 0x60:
    FUN_1330_0746();
    break;
  case 0x61:
    FUN_1330_09dc();
    break;
  case 0x62:
    FUN_1330_0346();
    break;
  case 99:
    FUN_1330_087e();
    break;
  case 100:
    FUN_1330_04d0();
    break;
  case 0x65:
  case 0x66:
  case 0x67:
    lVar9 = 0xc;
    goto code_r0x1268086c;
  case 0x68:
    FUN_1330_071c();
    break;
  case 0x69:
    FUN_1330_09b2();
    break;
  case 0x6a:
    FUN_1330_031c();
    break;
  case 0x6b:
    FUN_1330_0854();
    break;
  case 0x6c:
    FUN_1330_0454();
    break;
  case 0x6d:
  case 0x6e:
  case 0x6f:
    lVar9 = 4;
code_r0x1268086c:
    FUN_1268_034e(lVar9);
    break;
  case 0x70:
    FUN_1330_07be();
    break;
  case 0x71:
    FUN_1330_0a54();
    break;
  case 0x72:
    FUN_1330_03be();
    break;
  case 0x74:
    FUN_1330_05c0();
    break;
  case 0x80:
  case 0x81:
  case 0x82:
  case 0x83:
  case 0x84:
  case 0x85:
  case 0x86:
  case 0x87:
    iVar6 = FUN_1248_0c94();
    uVar8 = iVar6 - 2;
    break;
  case 0x90:
    uVar10 = 0;
    goto LAB_1268_0bb2;
  case 0x91:
    uVar10 = 0;
    goto LAB_1268_0bc6;
  case 0x98:
    uVar7 = 0;
    goto LAB_1268_0bcb;
  case 0x99:
    uVar10 = 1;
LAB_1268_0bc6:
    iVar6 = 1;
LAB_1268_0bb4:
    local_14 = FUN_1270_0624(iVar6,(int)uVar10,(int)((ulong)uVar10 >> 0x10));
    DAT_1628_039e = 1;
    break;
  case 0x9a:
    uVar7 = 1;
LAB_1268_0bcb:
    uVar10 = CONCAT22(uVar7,1);
LAB_1268_0bb2:
    iVar6 = 0;
    goto LAB_1268_0bb4;
  case 0xa0:
    FUN_1330_0d6e();
    break;
  case 0xa1:
    bVar4 = FUN_1330_0d80();
    local_14 = (uint)CONCAT31(extraout_var_00,bVar4);
    break;
  case 0xd0:
  case 0xd1:
  case 0xd2:
  case 0xd3:
  case 0xd4:
  case 0xd5:
  case 0xd6:
  case 0xd7:
  case 0xd8:
  case 0xd9:
  case 0xda:
  case 0xdb:
  case 0xdc:
  case 0xdd:
  case 0xde:
  case 0xdf:
  case 0xe0:
  case 0xe1:
  case 0xe2:
  case 0xe3:
  case 0xe4:
  case 0xe5:
  case 0xe6:
  case 0xe7:
  case 0xe8:
  case 0xe9:
  case 0xea:
  case 0xeb:
  case 0xec:
  case 0xed:
  case 0xee:
  case 0xef:
  case 0xf0:
  case 0xf1:
  case 0xf2:
  case 0xf3:
  case 0xf4:
  case 0xf5:
  case 0xf6:
  case 0xf7:
  case 0xf8:
  case 0xf9:
  case 0xfa:
  case 0xfb:
  case 0xfc:
  case 0xfd:
  case 0xfe:
    goto code_r0x12680beb;
  default:
    if ((0xff < param_2) && (param_2 < 0x8000)) {
      uVar8 = param_2 >> 7;
      break;
    }
    if (param_2 < 0x8100) break;
    goto code_r0x12680beb;
  }
switchD_1268_03ce_caseD_0:
  if (uVar8 != 0) {
    if ((*(int *)0x8bf0 != -1) && ((uVar8 & 1) != 0)) {
      uVar8 = uVar8 + 1;
    }
    FUN_1268_034e((ulong)uVar8);
  }
  if (local_28 != 0) {
    if ((*(int *)0x8bf0 != -1) && ((local_28 & 1) != 0)) {
      local_28 = local_28 + 1;
    }
    FUN_1268_034e(local_28);
  }
  if ((local_14 != 0) && (*(int *)0x8bf0 != -1)) {
    FUN_1268_034e(1);
  }
  return;
code_r0x12680beb:
  uVar7 = FUN_1268_0310();
  local_28 = CONCAT22(in_DX,uVar7);
  goto switchD_1268_03ce_caseD_0;
}


